#ifndef DEBUG_UTILS_H
#define DEBUG_UTILS_H

#define DEBUG 0 // Change to 1 to see what the motor control is doing

#if DEBUG
  // __VA_ARGS__ captures all arguments passed to the macro
  #define DEBUG_PRINT(...)    Serial.print(__VA_ARGS__)
  #define DEBUG_PRINTLN(...)  Serial.println(__VA_ARGS__)
#else
  #define DEBUG_PRINT(...)
  #define DEBUG_PRINTLN(...)
#endif

#endif // DEBUG_UTILS_H
