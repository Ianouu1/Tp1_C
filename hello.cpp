#include "hello.h"

#include <algorithm>
# include <iostream>
using namespace std;

int exercice1() {
    cout << "----- Exercice1 -----" << endl;

    int entier = 10;
    float flottant = 3.14;
    char caractere = 'A';

    std::cout << "Entier = " << entier << endl;
    std::cout << "Flottant = " << flottant << endl;
    std::cout << "Caractere = " << caractere << endl;
    cout << "---------------------" << endl;
    return 0;
}

int exercice2() {
    cout << "----- Exercice2 -----" << endl;
    int a, b;
    std::cout << "Entrer deux nombres: ";
    std::cin >> a >> b;

    cout << "Somme = " << a + b << endl;
    cout << "Diference = " << a - b << endl;
    cout << "Produit = " << a * b << endl;
    cout << "Quotient = " << a / b << endl;
    cout << "---------------------" << endl;
    return 0;
}

int carre(int n) {
    return n * n;
}

int exercice3() {
    cout << "----- Exercice3 -----" << endl;
    int a;
    std::cout << "Entrer un nombre: ";
    std::cin >> a;

    cout << "Le carré est : " << carre(a) << endl;
    cout << "---------------------" << endl;
    return 0;
}

int exercice4() {
    cout << "----- Exercice4 -----" << endl;
    int N;

    do {
        cout << "N ? ";
        cin >> N;
    } while (N < 1 || N > 100);

    int tab[N];
    cout << "Entrez " << N << " entiers : ";
    for (int i = 0; i < N; i++) {
        cin >> tab[i];
    }

    int min = tab[0];
    int max = tab[0];
    int somme = 0;
    int nbPaires = 0;

    for (int i = 0; i < N; i++) {
        if (tab[i] > max) {
            max = tab[i];
        }
        if (tab[i] < min) {
            min = tab[i];
        }
        somme += tab[i];
        if (tab[i] % 2 == 0) {
            nbPaires++;
        }
    }
    float moyenne = (float) somme / N;

    cout << "Min = " << min << endl;
    cout << "Max = " << max << endl;
    cout << "Somme = " << somme << endl;
    cout << "Moyenne = " << moyenne << endl;
    cout << "Nb paires = " << nbPaires << endl;

    cout << "---------------------" << endl;
    return 0;
}

bool voyelle(char c) {
    if (c == 'a') return true;
    if (c == 'e') return true;
    if (c == 'i') return true;
    if (c == 'o') return true;
    if (c == 'u') return true;
    if (c == 'y') return true;
    return false;
}

int exercice5() {
    cout << "----- Exercice5 -----" << endl;
    string texte;
    cout << "Texte ? ";
    cin >> texte;

    string voyelles = "aeioyAEIOUY";
    int countvoyelles = 0;
    for (char c: texte) {
        char minuscule = tolower(c);
        if (voyelle(minuscule)) {
            countvoyelles++;
        }
    }
    string inverse = texte;
    reverse(inverse.begin(), inverse.end());
    bool palindrome = (texte == inverse);


    cout << "Voyelles = " << countvoyelles << endl;
    cout << "Inverse = " << inverse << endl;
    cout << "Palindrome (ignorer espaces/casse) : " << (palindrome ? "OUI" : "NON") << endl;

    cout << "---------------------" << endl;
    return 0;
}

int main() {
    // exercice1();
    // exercice2();
    // exercice3();
    // exercice4();
    exercice5();
    return 0;
}
