
#define BUZZER 27

void setup() {
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  for (int i = 0; i < 3; i++) {
    tone(BUZZER, 2000);
    delay(300);

    noTone(BUZZER);
    delay(300);
  }

  delay(2000);
}
