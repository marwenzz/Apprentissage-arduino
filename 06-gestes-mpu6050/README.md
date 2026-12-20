# 06 — Détection de gestes avec un MPU6050

Première étape de mon projet de **télécommande à gestes pour la musique (CarPlay)** :
un ESP32-C3 lit un accéléromètre MPU6050 et reconnaît deux gestes de la main.

| Geste | Valeur de X | Action |
|---|---|---|
| Main penchée à droite | X > 5 m/s² | « Musique suivante » |
| Main penchée à gauche | X < −5 m/s² | « Musique précédente » |
| Main au centre | entre −5 et 5 | prêt pour un nouveau geste |

🔗 Simulation Wokwi : https://wokwi.com/projects/483841318123101185

## Matériel
- ESP32-C3
- Accéléromètre / gyroscope MPU6050 (bus I2C)

## Câblage
| MPU6050 | ESP32-C3 |
|---|---|
| VCC | 3V3 |
| GND | GND |
| SDA | GPIO 8 |
| SCL | GPIO 9 |

Bibliothèque : **Adafruit MPU6050**.

## Ce que j'ai appris
- L'accéléromètre mesure sur 3 axes (X, Y, Z). Posé à plat, il ressent la gravité sur Z (≈ 9,8 m/s²).
- Quand on penche le capteur, la gravité se répartit entre les axes : c'est ce qui permet de détecter un geste.
- Le bus **I2C** (SDA/SCL) pour lire un capteur avec seulement 2 fils de données.
- Des **seuils** avec `if` pour transformer une mesure en geste.
- Une **variable mémoire** (`bool pret`) pour qu'un geste ne déclenche qu'une seule action.
- L'opérateur `&&` (ET) et la différence entre `=` (donner une valeur) et `==` (comparer).
- Piège : pas de `;` juste après un `if (...)`.

## Prochaines étapes
- Passer sur la vraie carte (XIAO ESP32-C3).
- Envoyer les commandes à l'iPhone en Bluetooth (clavier BLE, touches média).
