#ifndef SAFE_SERIAL_H
#define SAFE_SERIAL_H

#include <Arduino.h>

#ifndef SAFE_SERIAL_MIN_FREE
#define SAFE_SERIAL_MIN_FREE 32
#endif

class SafeSerialDummyClass {
public:
    template<typename... Args>
    inline void print(Args...) {}

    template<typename... Args>
    inline void println(Args...) {}

    template<typename... Args>
    inline void printf(const char*, Args...) {}

    template<typename... Args>
    inline void write(Args...) {}
};

inline SafeSerialDummyClass SafeSerialDummy() {
    return SafeSerialDummyClass();
}

#define SAFE_SERIAL (Serial && Serial.availableForWrite() > SAFE_SERIAL_MIN_FREE ? Serial : SafeSerialDummy())
#endif
