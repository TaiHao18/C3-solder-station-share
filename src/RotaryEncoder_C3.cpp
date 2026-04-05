// RotaryEncoder_C3.cpp

#include <Arduino.h>

// ... [other includes and definitions]

// Updated debounce function for rotary encoder
void debounceISR() {
    static uint32_t lastInterruptTime = 0;
    uint32_t interruptTime = millis();
    // Debounce logic: Only proceed if the time since the last interrupt is greater than 5 ms
    if (interruptTime - lastInterruptTime > 5) {
        lastInterruptTime = interruptTime;
        // Handle the rotary encoder states here
    }
    // Removed delayMicroseconds() to avoid blocking other interrupts
}

// Other functions...

// Example interrupt service routine
void ISR_RotaryEncoder() {
    debounceISR();  // Call the debouncing function instead of delay
    // More interrupt handling logic...
}

// ... [remaining code]