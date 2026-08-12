#include "Logger.h"

Logger::Logger(HardwareSerial* serial) : _serial(serial) {}

void Logger::logReadings(Readings readings) {
    _serial->print(F("Temperature = "));
    _serial->print(readings.temp);
    _serial->println(F(" *C"));

    _serial->print(F("Pressure = "));
    _serial->print(readings.pressure);
    _serial->println(F(" hPa"));

    _serial->print(F("Approx Altitude = "));
    _serial->print(readings.altitude);
    _serial->println(F(" m"));
    _serial->println();
}
