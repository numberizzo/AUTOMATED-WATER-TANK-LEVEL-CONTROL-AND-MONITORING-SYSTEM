#define BLYNK_TEMPLATE_ID "YourTemplateID"
#define BLYNK_TEMPLATE_NAME "WaterLevelSystem"
#define BLYNK_AUTH_TOKEN "YourAuthToken"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define TRIG_PIN 5
#define ECHO_PIN 18

#define LED_LOW 12
#define LED_MED 13
#define LED_HIGH 14

#define RELAY_PIN 27

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

char ssid[] = "YourWiFiName";
char pass[] = "YourWiFiPassword";

#define VPIN_LEVEL V1
#define VPIN_PUMP_STATUS V2

void setup() {
  Serial.begin(115200);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(LED_LOW, OUTPUT);
  pinMode(LED_MED, OUTPUT);
  pinMode(LED_HIGH, OUTPUT);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }

  display.clearDisplay();
}

void loop() {
  Blynk.run();

  float distance = readDistance();

  int level = map(distance, 0, 50, 100, 0);
  level = constrain(level, 0, 100);

  updateOLED(level);
  updateLEDs(level);
  controlPump(level);
  sendToBlynk(level);

  delay(2000);
}

float readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  float duration = pulseIn(ECHO_PIN, HIGH);
  float distance_cm = duration * 0.034 / 2;

  return distance_cm;
}

void updateOLED(int level) {
  display.clearDisplay();

  display.setTextSize(2);
  display.setTextColor(WHITE);
  display.setCursor(0, 10);

  display.print("Level: ");
  display.print(level);
  display.print("%");

  display.display();
}

void updateLEDs(int level) {
  digitalWrite(LED_LOW, level <= 30);
  digitalWrite(LED_MED, level > 30 && level <= 70);
  digitalWrite(LED_HIGH, level > 70);
}

void controlPump(int level) {
  if (level < 30) {
    digitalWrite(RELAY_PIN, HIGH);

    Blynk.virtualWrite(VPIN_PUMP_STATUS, "ON");

  } else if (level > 90) {
    digitalWrite(RELAY_PIN, LOW);

    Blynk.virtualWrite(VPIN_PUMP_STATUS, "OFF");
  }
}

void sendToBlynk(int level) {
  Blynk.virtualWrite(VPIN_LEVEL, level);
}
