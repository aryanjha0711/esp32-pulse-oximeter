#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "MAX30105.h"
#include "heartRate.h"
#include "spo2_algorithm.h"

#define SDA_PIN 8
#define SCL_PIN 9

Adafruit_SSD1306 display(128, 64, &Wire, -1);
MAX30105 sensor;

uint32_t irBuffer[100];
uint32_t redBuffer[100];
int32_t bufferLength = 100;
int32_t spo2;
int8_t validSPO2;
int32_t heartRate;
int8_t validHeartRate;

void setup() {
  Serial.begin(115200);
  Wire.begin(SDA_PIN, SCL_PIN);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED failed");
    while (1);
  }

  display.clearDisplay();
  display.setTextColor(WHITE);
  display.setTextSize(1);
  display.setCursor(10, 26);
  display.println("Starting sensor...");
  display.display();

  if (!sensor.begin(Wire, I2C_SPEED_FAST)) {
    display.clearDisplay();
    display.setCursor(10, 26);
    display.println("MAX30102 not found!");
    display.display();
    while (1);
  }

  sensor.setup(60, 4, 2, 100, 411, 4096);
}

void loop() {
  for (byte i = 0; i < bufferLength; i++) {
    while (!sensor.available()) {
      sensor.check();
    }
    redBuffer[i] = sensor.getRed();
    irBuffer[i] = sensor.getIR();
    sensor.nextSample();
  }

  maxim_heart_rate_and_oxygen_saturation(
    irBuffer, bufferLength, redBuffer,
    &spo2, &validSPO2, &heartRate, &validHeartRate
  );

  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("PULSE OXIMETER");

  if (irBuffer[99] < 50000) {
    display.setCursor(15, 32);
    display.println("Put finger on sensor");
  } else {
    display.setTextSize(2);
    display.setCursor(0, 18);
    display.print("HR: ");
    if (validHeartRate) display.print(heartRate);
    else display.print("--");
    display.println(" BPM");

    display.setCursor(0, 42);
    display.print("SpO2: ");
    if (validSPO2) {
      display.print(spo2);
      display.println("%");
    } else {
      display.println("--%");
    }
  }

  display.display();
}
