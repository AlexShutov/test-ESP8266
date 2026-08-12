#ifndef LOGGER_H
#define LOGGER_H

#include <Arduino.h>
#include "Lcd.h"

class Logger {
private:
    HardwareSerial* _serial;

public:
    Logger(HardwareSerial* serial);
    void logReadings(Readings readings);
};

#endif
