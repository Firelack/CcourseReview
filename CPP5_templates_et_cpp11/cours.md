# C++ Épisode 5 : Modèles (Templates), Généricité et Nouveautés C++11 (CM5cpp)

## 1. Surcharge de l'Opérateur `[]` (`const` vs `non-const`)
* **Lecture / Écriture (Lvalue)** : `double& operator[](size_t id);` permet de modifier la case (`c = 3.4;`).
* **Lecture seule (`const`)** : `const double& operator[](size_t id) const;` pour les objets constants.

## 2. Modèles de Fonctions et de Classes (`template`)
* **Généricité à la compilation** : Le compilateur génère le code nécessaire pour chaque type réellement utilisé (aucun surcoût à l'exécution).
* **Modèle de fonction** : `template <typename T> T maximum(const T& a, const T& b);`.
* **Contraintes sur le type `T`** : Le type `T` doit prendre en charge les opérateurs utilisés dans le template (ex: `operator<`, `operator=`).
* **Séparation Prototypes / Implémentation (`.hpp` / `.tpp`)** :
  * **Règle d'or** : L'implémentation d'un template doit être visible au moment de la compilation. On ne sépare pas en `.cpp` classique.
  * **Bonne pratique** : Écrire les définitions dans un fichier `.tpp` et l'inclure à la toute fin du header `.hpp` (`#include "Pile.tpp"`).

## 3. Spécialisation de Templates et Paramètres Non-Types
* **Paramètres Non-Types** : Passer une constante au template, ex: `template <typename T, int N> class Buffer { T v[N]; };`.
* **Spécialisation Totale** : Implémentation dédiée à un type précis (`template <> class Pile<int> { ... };`).
* **Spécialisation Partielle** : Utile notamment pour adapter la gestion mémoire aux pointeurs (`template <typename T> class Pile<T*> { ... };`).

## 4. Polymorphisme : Compilation (Templates) vs Exécution (`virtual`)
* **Templates** : Polymorphisme de compilation. Pas de vtable, performances maximales, pas besoin de classe mère commune.
* **Méthodes virtuelles** : Polymorphisme d'exécution. Permet de manipuler des collections hétérogènes d'objets via un pointeur de base.

## 5. Nouveautés C++11 et Supérieur (Modern C++)
* **Déduction de type (`auto`) & Boucle `for` basée sur les plages** :
  * `for (auto x : v)` : Copie de chaque élément.
  * `for (auto& x : v)` : Modification directe des éléments.
  * `for (const auto& x : v)` : Parcours en lecture seule sans copie.
* **Pointeurs Intelligents (Smart Pointers - RAII)** :
  * `std::unique_ptr<T>` : Propriété exclusive, non copiable, transfert via `std::move()`. Libération automatique à la destruction.
  * `std::shared_ptr<T>` : Propriété partagée avec compteur de références (`use_count()`).
* **Expressions Lambda** : Fonctions anonymes inline `[captures](paramètres) { corps }`.
  * Captures : `[=]` (par valeur), `[&]` (par référence).
* **Fonctions Inline** : `inline int carre(int x)` demande au compilateur de remplacer l'appel par le code de la fonction pour éviter le coût du saut mémoire.