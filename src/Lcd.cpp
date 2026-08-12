#include "Lcd.h"

const int DISPLAY_DELAY_MS = 1000;

Lcd::Lcd(uint8_t addr, uint8_t cols, uint8_t rows) : _lcd(addr, cols, rows) {}

void Lcd::init() {
    _lcd.init();
    _lcd.backlight();
    _lcd.setCursor(0, 0);
    _lcd.print(F("System Ready"));
    delay(2000);
    _lcd.clear();
}

void Lcd::setCursor(uint8_t col, uint8_t row) {
    _lcd.setCursor(col, row);
}

void Lcd::printReadings(Readings readings) {
    _lcd.clear();
    _lcd.setCursor(0, 0);
    _lcd.print(F("Temp: "));
    _lcd.print(readings.temp);
    _lcd.print(F(" C"));
    delay(DISPLAY_DELAY_MS);
    
    _lcd.setCursor(0, 1);
    _lcd.print(F("Pres: "));
    _lcd.print(readings.pressure);
    _lcd.print(F(" hPa"));
    delay(DISPLAY_DELAY_MS);
    
    _lcd.setCursor(0, 2);
    _lcd.print(F("Alt: "));
    _lcd.print(readings.altitude);
    _lcd.print(F(" m"));
    delay(DISPLAY_DELAY_MS);
}

void Lcd::printMessage(String msg) {
    _lcd.clear();
    _lcd.setCursor(0, 0);
    
    uint8_t cols = 16;
    if (msg.length() > cols) {
        _lcd.print(msg.substring(0, cols));
        delay(DISPLAY_DELAY_MS);
        _lcd.setCursor(0, 1);
        _lcd.print(msg.substring(cols));
        delay(DISPLAY_DELAY_MS);
    } else {
        _lcd.print(msg);
        delay(DISPLAY_DELAY_MS);
    }
}
