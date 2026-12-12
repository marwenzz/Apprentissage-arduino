// Régler la luminosité d'une LED avec un potentiomètre, grâce à la PWM (Arduino Uno)

void setup() {
  pinMode(9, OUTPUT);   // LED sur la broche ~9 (broche compatible PWM)
  Serial.begin(9600);
}

void loop() {
  int valeur = analogRead(A0);    // lit le potentiomètre : 0 à 1023
  int luminosite = valeur / 4;    // ramène entre 0 et 255 (1023 / 255 ≈ 4)
  Serial.println(luminosite);

  analogWrite(9, luminosite);     // PWM : 0 = éteinte, 255 = pleine puissance
}
