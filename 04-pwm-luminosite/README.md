# 04 - Régler la luminosité d'une LED (PWM)

Le potentiomètre règle la luminosité d'une LED, de éteinte à pleine puissance, grâce à la PWM.

## Composants
- Arduino Uno
- Potentiomètre
- LED rouge + résistance 150 Ω

## Câblage
- Potentiomètre : bornes extérieures sur 5V et GND, curseur sur A0
- LED : broche ~9 → LED → résistance 150 Ω → GND

## La PWM
Une broche numérique ne sait sortir que 5 V ou 0 V. La PWM l'allume et l'éteint très vite
et règle la proportion du temps où elle est allumée : le **rapport cyclique**.
- Allumée 1 ms, éteinte 3 ms → 1 ÷ 4 = 25 % → LED faible.
- `analogWrite(9, 64)` ≈ 25 % ; `analogWrite(9, 255)` = 100 %.

Seules les broches marquées `~` font de la PWM sur l'Uno : 3, 5, 6, 9, 10, 11 (pas la 13).

## Adapter les plages
`analogRead` renvoie 0 à 1023, `analogWrite` attend 0 à 255.
1023 ÷ 255 ≈ 4, donc on divise la valeur lue par 4.

## Les 4 fonctions de base
| | Lire | Écrire |
|---|---|---|
| Numérique | `digitalRead` → HIGH / LOW | `digitalWrite` → HIGH / LOW |
| Analogique | `analogRead` → 0 à 1023 | `analogWrite` → 0 à 255 (PWM) |

## Ce que j'ai appris
- Le principe de la PWM et du rapport cyclique (c'est aussi comme ça qu'on règle la vitesse d'un moteur)
- `analogWrite` et les broches PWM
- Convertir une plage de valeurs en une autre
- Pas d'accents dans les noms de variables en C++
