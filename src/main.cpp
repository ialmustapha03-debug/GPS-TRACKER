#include <Arduino.h>


#define RX = 16;
#define TX = 17;

void setup() {
Serial.begin(9600);
Serial2.begin(9600, SERIAL_8N1, 16, 17);
}


void loop() {
  while (Serial2.available() > 0) {
    char Incoming = Serial2.read();
    Serial2.write(Incoming);
  }
}
