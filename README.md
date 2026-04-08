SafeSerial is a tiny header-only helper for ESP32 and Arduino projects that prevents Serial.print calls from blocking when no USB connection or receiver is present.<br>
It works by conditionally executing Serial calls only when there is space in the transmit buffer, allowing your code to continue running even if output cannot be delivered.<br>
Import `#include "SafeSerial.h"`, then usage replaces `Serial` with `SAFE_SERIAL`:
```
SAFE_SERIAL.println("Hello");
SAFE_SERIAL.printf("Value: %d\n", x);
```
<b>Important</b>: SAFE_SERIAL expands to an if-statement. Always use braces {} when placing it inside control flow. Without braces, you may encounter unexpected behavior due to how C++ associates else statements.<br>
Just use braces, which you should be doing anyway.
