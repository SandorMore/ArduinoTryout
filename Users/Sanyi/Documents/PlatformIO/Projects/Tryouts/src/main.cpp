#include <Arduino.h>
#include <cmath>
#include <cstdlib>

void setup() {
  Serial.begin(115200);
  *(volatile uint8_t*)0x2D &= ~(1 << 4);  
  *(volatile uint8_t*)0x101 |= (1 << 6); 
}

void loop() {
  if (*(volatile uint8_t*)0x2C & (1 << 4))
  {
    *(volatile uint8_t*) 0x102 |= (1 << 6);
  }
  else 
  {
    *(volatile uint8_t*) 0x102 &= ~(1 << 6); 
  }
}