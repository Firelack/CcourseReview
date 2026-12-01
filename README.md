# CcourseReview - Programmation Impérative en C et C++

## 🎯 Objectifs du Projet

Ce dépôt regroupe l'ensemble des concepts, syntaxes et bonnes pratiques de la programmation impérative en langage C (Module PIPOO).
Il a été conçu comme résumé mes cours de C (et C++) pour les réviser simplement et avec des exemples.

## 💻 Environnement de Développement

Les codes de ce dépôt suivent le standard C99 de manière stricte.

- **Compilateur :** `gcc` (GNU Compiler Collection) et `g++`.
- **Environnement recommandé :** Linux (parfaitement adapté pour une exécution sous WSL Ubuntu).
- **Outils d'analyse :** `valgrind` pour la vérification des fuites mémoires.

## 📂 Structure du Dépôt

Le projet est divisé en 5 chapitres correspondant à la progression du cours, complétés par un récapitulatif global :

- 📄 **`recap.md`** : Un résumé de tous les chapitres.

- 📁 **`CM1_bases_imperatives/`**
  - Syntaxe de base, variables, types et conversions (cast).
  - Affichage formaté avec `printf` et manipulation des bases (décimal, octal, hexa).
  - Blocs de contrôle : conditions (`if`, `switch`) et boucles (`for`, `while`, `do while`).
  - Opérateurs arithmétiques, logiques et opérations bit à bit.

- 📁 **`CM2_structures_memoires_pointeurs/`**
  - Modularité du code : séparation entre fichiers d'en-tête (`.h`) et implémentations (`.c`).
  - Manipulation des tableaux statiques.
  - Introduction à la mémoire et aux pointeurs : différence fondamentale entre le passage par valeur et le passage par adresse (pointeurs).

- 📁 **`CM3_memoires_tableaux_makefile/`**
  - La gestion manuelle de la mémoire : Différence entre la Pile (Stack) et le Tas (Heap).
  - Allocation dynamique avec `malloc`, `calloc`, `realloc` et libération avec `free`.
  - Création et libération de tableaux dynamiques à une ou plusieurs dimensions (matrices).
  - Automatisation de la compilation à l'aide de `Makefile`.

- 📁 **`CM4_string_arg_struct/`**
  - Les chaînes de caractères en C (tableaux vs pointeurs) et la gestion du caractère de fin `\0`.
  - Utilisation de la bibliothèque `<string.h>` (`strcpy`, `strcat`, `strcmp`...).
  - Récupération et traitement des arguments de la ligne de commande (`argc` et `argv`).
  - Création de structures de données (`struct` et `typedef`).

- 📁 **`CM5_genericite_plus/`**
  - Concepts avancés d'architecture logicielle : simulation de l'encapsulation (structures opaques) pour protéger les données.
  - La généricité en C avec l'utilisation des pointeurs génériques `void*`.
  - Les pointeurs de fonctions et leur utilisation pratique (ex: algorithme de tri générique `qsort`).

- 📁 **`CPP1_bases_et_classes/`**
  - Transition du C au C++98 (`g++`).
  - Entrées/sorties avec `<iostream>` (`std::cout`, `std::cin`).
  - Passage par référence (`&`) et allocation dynamique (`new` / `delete`).
  - Déclaration de classes (`class`), constructeurs, destructeur (`~Point()`) et pointeur `this`.
  - Introduction à la STL : chaînes d'objets (`std::string`) et tableaux dynamiques (`std::vector` + itérateurs).

- 📁 **`CPP2_classes_avancees_stl/`**
  - Liste d'initialisation des constructeurs et constructeur de recopie (`const NomClasse&`).
  - Optimisation du compilateur **NRVO** (Named Return Value Optimization).
  - Surcharge des opérateurs d'incrémentation/décrémentation préfixés (`++x`) et postfixés (`x++`).
  - Héritage simple (`public`), ordre de construction et de destruction Parent/Enfant.
  - Conteneurs associatifs STL (`std::map`, `std::set`) et typologie des itérateurs.

- 📁 **`CPP3_polymorphisme_heritage/`**
    - Upcasting, Downcasting (`static_cast`), Slicing et Héritage multiple.
    - Principe de substitution de Liskov (LSP).
    - Polymorphisme dynamique (`virtual`), liaison tardive (*Late Binding*) et destructeur virtuel.
    - Classes abstraites et méthodes virtuelles pures (`= 0`).
- 📁 **`CPP4_surcharge_operateurs_amis/`**
    - Surcharge des opérateurs membres (`=`, `[]`, `++`, `--`) et libres/non-membres.
    - Fonctions amies (`friend`) et surcharge des flux d'E/S (`std::cout <<`, `std::cin >>`).
    - Commutativité des opérations (`Complexe + double` et `double + Complexe`).

  - 📁 **`CPP5_templates_et_cpp11/`**
      - Modèles de fonctions et de classes (`template <typename T>`).
      - Organisation du code générique : séparation `.hpp` / `.tpp`.
      - Paramètres non-types (`template <typename T, int N>`) et spécialisation de templates.
      - Nouveautés C++11 : déduction de type `auto`, boucles `for (... : ...)`.
      - Gestion mémoire moderne (RAII) : pointeurs intelligents (`std::unique_ptr`, `std::shared_ptr`).
      - Expressions Lambda `[captures](params) { corps }` et déduction de retour `decltype`.

## 🚀 Commandes de Compilation Standard

```bash
gcc -std=c99 -Wall -Wextra -pedantic -Wno-abi -o exec main.c
g++ -std=c++98 -Wall -Wextra -pedantic -o exec main.cpp
```
