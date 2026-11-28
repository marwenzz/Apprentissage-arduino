// SOS en morse avec une LED (Arduino Uno)
// S = 3 flashs courts, O = 3 flashs longs, S = 3 flashs courts, puis pause

// Fonction : 3 flashs courts (la lettre S)
void troisFlashsCourts() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(13, HIGH);
    delay(200);
    digitalWrite(13, LOW);
    delay(200);
  }
}

void setup() {
  pinMode(13, OUTPUT);  // la broche 13 est une sortie
}

void loop() {
  troisFlashsCourts();           // S

  for (int i = 0; i < 3; i++) {  // O : 3 flashs longs
    digitalWrite(13, HIGH);
    delay(600);
    digitalWrite(13, LOW);
    delay(200);
  }

  troisFlashsCourts();           // S
  delay(2000);                   // pause avant de recommencer
}
