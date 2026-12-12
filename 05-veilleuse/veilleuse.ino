// Veilleuse automatique avec une photorésistance (Arduino Uno)
// Il fait sombre -> la LED s'allume. Il fait jour -> elle s'éteint.

void setup() {
  pinMode(9, OUTPUT);   // LED sur la broche 9
  Serial.begin(9600);
}

void loop() {
  int lumiere = analogRead(A1);   // ~54 dans le noir, ~974 en plein soleil
  Serial.println(lumiere);

  if (lumiere < 460) {            // seuil : à peu près le milieu entre noir et plein soleil
    digitalWrite(9, HIGH);        // sombre -> on allume
  } else {
    digitalWrite(9, LOW);         // jour -> on éteint
  }
}
