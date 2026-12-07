// Régler la vitesse de clignotement d'une LED avec un potentiomètre (Arduino Uno)
// Potentiomètre vers 1023 : clignotement lent (~1 s). Vers 0 : trop rapide pour l'œil.

void setup() {
  pinMode(13, OUTPUT);   // la LED : une sortie
  Serial.begin(9600);    // communication avec l'ordinateur (moniteur série)
}

void loop() {
  int valeur = analogRead(A0);  // lit la tension sur A0 : nombre entre 0 et 1023
  Serial.println(valeur);       // affiche la valeur dans le moniteur série

  digitalWrite(13, HIGH);
  delay(valeur);                // attend "valeur" millisecondes
  digitalWrite(13, LOW);
  delay(valeur);
}
