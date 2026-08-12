#ifndef LCD_H
#define LCD_H

#include <Arduino.h>
#include <LiquidCrystal_I2C.h>

struct Readings {
    float temp;
    float pressure;
    float altitude;
};

class Lcd {
private:
    LiquidCrystal_I2C _lcd;

public:
    Lcd(uint8_t addr, uint8_t cols, uint8_t rows);
    
    void init();
    void printReadings(Readings readings);
    void printMessage(String msg);
    void setCursor(uint8_t col, uint8_t row);
};

#endif
