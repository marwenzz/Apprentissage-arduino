# 03 - Régler un clignotement avec un potentiomètre

Le potentiomètre règle la vitesse de clignotement d'une LED. Première lecture d'une entrée analogique.

## Composants
- Arduino Uno
- Potentiomètre
- LED rouge + résistance 150 Ω

![Circuit](circuit.png)

## Câblage
- Potentiomètre : bornes extérieures sur 5V et GND, curseur (patte du milieu) sur A0
- LED : broche 13 → LED → résistance 150 Ω → GND

## Numérique vs analogique
- `digitalRead` ne connaît que deux valeurs : HIGH ou LOW.
- `analogRead` lit une tension entre 0 V et 5 V et renvoie un nombre entre 0 et 1023.
  Exemple : potentiomètre au quart → 1,25 V → environ 256.

## Comportement
- Valeur 1023 → `delay(1023)` ≈ 1 s : clignotement lent.
- Valeur 0 → aucune attente : la LED clignote trop vite pour l'œil et paraît allumée en continu (persistance rétinienne).

## Ce que j'ai appris
- La différence entre signal numérique et analogique
- Lire un capteur avec `analogRead`
- Créer une variable (`int valeur`)
- Afficher des valeurs avec le moniteur série (`Serial.begin`, `Serial.println`)
- Lire les erreurs du compilateur (point-virgule manquant)
