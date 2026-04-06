#ifndef SAFE_SERIAL_H
#define SAFE_SERIAL_H

#include <Arduino.h>

#ifndef SAFE_SERIAL_MIN_FREE
#define SAFE_SERIAL_MIN_FREE 32
#endif

#define SAFE_SERIAL if (Serial && Serial.availableForWrite() > SAFE_SERIAL_MIN_FREE) Serial

#endif

