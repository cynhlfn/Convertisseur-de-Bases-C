# 🔢 Convertisseur de Bases – C

Ce projet en **C** fait dans le cadre d'un projet academique permet de convertir un nombre entre différentes bases :

- Binaire (2)
- Octale (8)
- Décimale (10)
- Hexadécimale (16)

Le programme vérifie la validité des entrées et effectue les conversions en utilisant différentes fonctions adaptées.

---

## Contenu du projet

```text
.
├── main.c          # Programme principal
├── conv_bib.c      # Fonctions de conversion
├── bib_conv.h      # Fichier header
├── README.md       # Ce fichier

```

## Installation et lancement

### 1. Cloner le dépôt

```bash

git clone https://github.com/cynhlfn/Convertisseur-de-Bases-C.git
cd Convertisseur-de-Bases-C

```

### 2. Compiler le projet

```bash

gcc main.c conv_bib.c -o convertisseur

```

### 3. Exécuter le programme

```bash

./convertisseur

```

(Sur Windows, utiliser convertisseur.exe si nécessaire)

## Fonctionnalités

- Conversion entre bases 2, 8, 10 et 16
- Vérification de validité des nombres selon la base
- Gestion des nombres hexadécimaux (chaînes de caractères)
- Utilisation de base décimale comme intermédiaire
- Interface en ligne de commande interactive

## Exemple d’utilisation

```text

veuillez choisir dans le menu suivant la base dans la quelle est code votre nombre:
1-(2) binaire
2-(8) octale
3-(10) decimal
4-(16) hexadecimal

veuillez choisir la base vers la quelle vous voudriez convertir votre nombre:

veuillez introduir votre nombre:
1011

la conversion est 11
```

## Algorithmes utilisés

- Conversion base → décimal
- Conversion décimal → base
- Utilisation d’une base intermédiaire (10)
- Vérification des chiffres selon la base
- Manipulation de chaînes pour l’hexadécimal

## Remarques

- Les nombres hexadécimaux sont traités comme des chaînes de caractères
- Le programme redemande une valeur si l’entrée est invalide
- La conversion passe souvent par la base décimale
- Le programme permet d’effectuer plusieurs conversions successives

## Autrices

- Cyndia HALFOUN
- Baya BERBER
