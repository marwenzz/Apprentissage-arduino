# 02 - Allumer une LED avec un bouton

L'Arduino lit l'état d'un bouton-poussoir : la LED s'allume tant que le bouton est appuyé.

## Composants
- Arduino Uno
- LED rouge + résistance 150 Ω
- Bouton-poussoir
- Résistance 10 kΩ (pull-down)

![Circuit](circuit.png)

## Câblage
- LED : broche 13 → résistance 150 Ω → LED → GND
- Bouton : 5V → bouton → broche 2
- Pull-down : broche 2 → résistance 10 kΩ → GND

## Pourquoi une résistance de pull-down ?
Bouton relâché, la broche 2 n'est reliée à rien : elle "flotte" et lit HIGH ou LOW au hasard.
La résistance de 10 kΩ la relie au GND pour qu'elle lise LOW au repos.
On utilise une résistance et pas un simple fil : avec un fil, appuyer sur le bouton relierait le 5V directement au GND (court-circuit).

Courant dans la résistance quand on appuie : I = 5 V ÷ 10 000 Ω = 0,0005 A = 0,5 mA.

## Ce que j'ai appris
- La différence entre une sortie (`OUTPUT`) et une entrée (`INPUT`)
- Lire une broche avec `digitalRead`
- Le problème de la broche flottante et la résistance de pull-down
- Les conditions `if` / `else` en C++
