/* 
 * Compilation : g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o main5
 * Exécution   : ./main5
 */

#include <iostream>
#include <string>
#include <vector>
#include <memory>    // std::unique_ptr, std::shared_ptr, std::make_shared
#include <algorithm> // std::for_each
#include <cassert>

using namespace std;

// ==================================================
// 1. MODÈLES DE FONCTION (TEMPLATES)
// ==================================================

template <typename T>
T maximum(const T &a, const T &b) {
    return (a < b) ? b : a;
}

template <typename T, typename U>
auto additionner(T a, U b) -> decltype(a + b) {
    return a + b;
}

// ==================================================
// 2. MODÈLE DE CLASSE AVEC PARAMÈTRE NON-TYPE
// ==================================================

template <typename T, int N>
class Buffer {
private:
    T donnees[N];

public:
    Buffer() {
        for (int i = 0; i < N; ++i) donnees[i] = T();
    }

    T& operator[](size_t idx) {
        assert(idx < N);
        return donnees[idx];
    }

    int get_taille() const { return N; }
};

// ==================================================
// 3. CLASSE POUR DÉMO SMART POINTERS
// ==================================================

class Personne {
private:
    string nom;

public:
    Personne(const string &n) : nom(n) {
        cout << "  [Constructeur] " << nom << endl;
    }
    ~Personne() {
        cout << "  [Destructeur] " << nom << endl;
    }
    void se_presenter() const {
        cout << "Bonjour, je suis " << nom << " !" << endl;
    }
};

// ==================================================
// MAIN PRINCIPAL
// ==================================================

int main() {
    cout << "==================================================" << endl;
    cout << " 1. TEMPLATES DE FONCTION ET DE CLASSE" << endl;
    cout << "==================================================" << endl;

    cout << "Max entiers (3, 7) : " << maximum(3, 7) << endl;
    cout << "Max doubles (4.5, 2.1) : " << maximum(4.5, 2.1) << endl;
    cout << "Addition hétérogène (3 + 4.25) : " << additionner(3, 4.25) << endl;

    Buffer<int, 5> monBuffer;
    monBuffer = 100;
    monBuffer = 200;
    cout << "Buffer = " << monBuffer << " (Taille fixe : " << monBuffer.get_taille() << ")" << endl;

    cout << "\n==================================================" << endl;
    cout << " 2. C++11 : AUTO ET RANGE-BASED FOR" << endl;
    cout << "==================================================" << endl;

    vector<int> vec;
    vec.push_back(10); vec.push_back(20); vec.push_back(30);

    cout << "Modification via auto& : ";
    for (auto &val : vec) {
        val += 5;
    }

    for (const auto &val : vec) {
        cout << val << " ";
    }
    cout << endl;

    cout << "\n==================================================" << endl;
    cout << " 3. C++11 : SMART POINTERS (UNIQUE_PTR & SHARED_PTR)" << endl;
    cout << "==================================================" << endl;

    {
        cout << "-> Test unique_ptr :" << endl;
        unique_ptr<Personne> p1(new Personne("Alice"));
        p1->se_presenter();

        // Transfert de propriété obligatoire via std::move
        unique_ptr<Personne> p2 = move(p1);
        if (!p1) cout << "   p1 est maintenant vide !" << endl;
        p2->se_presenter();
    } // p2 est détruit automatiquement ici

    {
        cout << "\n-> Test shared_ptr :" << endl;
        shared_ptr<Personne> s1 = make_shared<Personne>("Bob");
        {
            shared_ptr<Personne> s2 = s1; // Copie autorisée, compteur incrémenté
            cout << "   Nombre de références à Bob : " << s1.use_count() << endl;
            s2->se_presenter();
        }
        cout << "   Après destruction de s2, références à Bob : " << s1.use_count() << endl;
    } // Bob est détruit uniquement quand s1 sort de la portée

    cout << "\n==================================================" << endl;
    cout << " 4. C++11 : EXPRESSIONS LAMBDA" << endl;
    cout << "==================================================" << endl;

    int facteur = 3;
    vector<int> nombres;
    nombres.push_back(1); nombres.push_back(2); nombres.push_back(3);

    cout << "Multiplication par " << facteur << " via lambda : ";
    for_each(nombres.begin(), nombres.end(), [facteur](int n) {
        cout << n * facteur << " ";
    });
    cout << endl;

    return EXIT_SUCCESS;
}