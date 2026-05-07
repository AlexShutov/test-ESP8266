#include <Arduino.h>

#include <Wire.h>
#include <Adafruit_BMP280.h>

// Use I2C - SDA on GPIO21, SCL on GPIO22 (for ESP32)
Adafruit_BMP280 bmp; 

void setup() {
  Serial.begin(115200);
  Serial.println(F("HW-611 / BMP280 Test"));

  // Check if sensor exists at 0x76, if not, try 0x77
  if (!bmp.begin(0x76)) {
    Serial.println(F("Could not find valid BMP280 sensor, check wiring!"));
    while (1);
  }

  /* Default settings from datasheet */
  bmp.setSampling(Adafruit_BMP280::MODE_NORMAL,     /* Operating Mode */
                  Adafruit_BMP280::SAMPLING_X2,     /* Temp. oversampling */
                  Adafruit_BMP280::SAMPLING_X16,    /* Pressure oversampling */
                  Adafruit_BMP280::FILTER_X16,      /* Filtering */
                  Adafruit_BMP280::STANDBY_MS_500); /* Standby time */
}

void loop() {
    Serial.print(F("Temperature = "));
    Serial.print(bmp.readTemperature());
    Serial.println(" *C");

    Serial.print(F("Pressure = "));
    Serial.print(bmp.readPressure() / 100.0F); // Convert Pa to hPa
    Serial.println(" hPa");

    Serial.print(F("Approx Altitude = "));
    Serial.print(bmp.readAltitude(1013.25)); // Adjusted to local sea level
    Serial.println(" m");

    Serial.println();
    delay(2000);
}