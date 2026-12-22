
#include <ESP32Servo.h>

Servo puerta;

void setup() {
  puerta.setPeriodHertz(50);
  puerta.attach(13, 500, 2400);
}

void loop() {
  puerta.write(0);
  delay(2000);

  puerta.write(180);
  delay(2000);
}
