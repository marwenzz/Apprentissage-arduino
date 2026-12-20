// Projet 06 - Detection de gestes avec un MPU6050 (ESP32-C3)
// Main penchee a droite  -> "Musique suivante"
// Main penchee a gauche  -> "Musique precedente"
// Un geste = une seule action grace a la variable memoire "pret".

#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

Adafruit_MPU6050 mpu;
bool pret = true;  // memoire : true = pret a accepter un geste

void setup() {
  Serial.begin(115200);
  Wire.begin(8, 9);  // SDA = GPIO8, SCL = GPIO9

  while (!mpu.begin()) {
    Serial.println("MPU6050 introuvable, verifie les fils");
    delay(1000);
  }
  Serial.println("MPU6050 OK !");
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  // Main penchee a droite
  if (pret == true && a.acceleration.x > 5) {
    Serial.println("Musique suivante");
    pret = false;  // on a reagi, on attend le retour au centre
  }

  // Main penchee a gauche
  if (pret == true && a.acceleration.x < -5) {
    Serial.println("Musique precedente");
    pret = false;
  }

  // Main revenue au centre : on accepte un nouveau geste
  if (a.acceleration.x > -5 && a.acceleration.x < 5) {
    pret = true;
  }

  delay(200);
}
