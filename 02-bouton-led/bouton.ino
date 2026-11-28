// Allumer une LED avec un bouton-poussoir (Arduino Uno)
// Bouton appuyé -> LED allumée. Bouton relâché -> LED éteinte.

void setup() {
  pinMode(2, INPUT);    // le bouton : une ENTRÉE
  pinMode(13, OUTPUT);  // la LED : une SORTIE
}

void loop() {
  if (digitalRead(2) == HIGH) {   // si le bouton est appuyé
    digitalWrite(13, HIGH);       // on allume
  } else {                        // sinon
    digitalWrite(13, LOW);        // on éteint
  }
}
