#ifndef SAFE_SERIAL_H
#define SAFE_SERIAL_H

#include <Arduino.h>

#ifndef SAFE_SERIAL_MIN_FREE
#define SAFE_SERIAL_MIN_FREE 32
#endif

class SafeSerialDummyClass : public Print {
 public:
  size_t write(uint8_t) override { return 0; }

  size_t write(const uint8_t* buffer, size_t size) override { return size; }
};

inline SafeSerialDummyClass SafeSerialDummy() { return SafeSerialDummyClass(); }

#define SAFE_SERIAL                                            \
  (Serial && Serial.availableForWrite() > SAFE_SERIAL_MIN_FREE \
       ? static_cast<Print&>(Serial)                           \
       : static_cast<Print&>(SafeSerialDummy()))

#endif

