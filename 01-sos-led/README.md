# 01 - SOS en morse avec une LED

Une LED qui envoie le signal SOS en morse : 3 flashs courts, 3 flashs longs, 3 flashs courts, puis une pause de 2 secondes.

## Composants
- Arduino Uno
- LED rouge
- Résistance 150 Ω

![Circuit](circuit.png)

## Câblage
Broche 13 → résistance 150 Ω → LED (anode) → LED (cathode) → GND

## Calcul de la résistance
La LED rouge garde environ 2 V. On vise 20 mA.

R = (5 V − 2 V) ÷ 0,02 A = 150 Ω

Mesure en simulation : environ 19,5 mA, proche du calcul.

## Ce que j'ai appris
- La loi d'Ohm et le calcul de la résistance d'une LED
- La structure d'un programme Arduino (`setup` / `loop`)
- Contrôler une sortie avec `pinMode`, `digitalWrite` et `delay`
- Les boucles `for` et les fonctions en C++

## Simulation
[Voir le circuit sur Tinkercad](https://www.tinkercad.com/things/9M2HZGopIk6-terrific-kup?sharecode=SX8YZ0blaJarB2IROpHgrnrR-8r4iJwZPLDpW-1LFHs)
