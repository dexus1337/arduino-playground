#include <Arduino.h>
#include <Wire.h>


void setup(void) 
{
    // SERIAL_8E1: 8 data bits, Even parity (error detection), 1 stop bit.
    // SERIAL_8E2: You could use this (2 stop bits) to give the PC more breathing room.
    Serial.begin(921600, SERIAL_8E1);
}

void loop(void) 
{
    // Application-Level Flow Control
    // Only send the next burst of data if the PC has signaled it is ready.
    // (You would configure your PC script to send a 'R' or newline when it wants data).
    if (Serial.available() > 0) {
        char command = Serial.read(); // Read the trigger character
        
        // Blast a chunk of data at max speed
        Serial.println("Hello World - 100% Accurate Chunk");
        Serial.flush(); // Wait for the outbound hardware transmission to complete

        delay(1000);
    }
}