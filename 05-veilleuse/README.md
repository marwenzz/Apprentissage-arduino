# 05 - Veilleuse automatique (photorésistance)

La LED s'allume toute seule quand il fait sombre, et s'éteint quand il fait jour,
comme un lampadaire ou les phares automatiques d'une voiture.

## Composants
- Arduino Uno
- Photorésistance + résistance 10 kΩ (diviseur de tension)
- LED rouge + résistance 150 Ω

![Circuit](circuit.png)

## Câblage
- Diviseur : 5V → photorésistance → A1 → résistance 10 kΩ → GND
- LED : broche 9 → LED → résistance 150 Ω → GND

## Le diviseur de tension
L'Arduino mesure une tension, pas une résistance. Deux résistances en série se partagent les 5 V :
la plus grande prend la plus grosse part.

U(A1) = 5 V × R2 ÷ (R1 + R2), avec R2 = la résistance du bas (10 kΩ).

- Lumière : la photorésistance devient faible → la 10 kΩ prend presque tout → A1 monte.
- Noir : la photorésistance devient forte → A1 descend.

Mesures dans Tinkercad : **54** dans le noir, **974** en plein soleil. Seuil choisi : **460**.

## Ce que j'ai appris
- Le diviseur de tension et sa formule
- Lire un vrai capteur de l'environnement
- Choisir un seuil à partir de mesures
- `pinMode` (sortie ou entrée, une fois) vs `digitalWrite` (allumer / éteindre)
- En C++, les majuscules comptent : `HIGH`, pas `High`
- Le point d'arrêt du débogueur Tinkercad (simulation figée sur une ligne)
