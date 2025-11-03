#include <iostream>
using namespace std;

int main() {
    int nombre, inverse = 0;

    cout << "Entrez un nombre entier : ";
    cin >> nombre;

    int n = nombre;

    while (n != 0) {
        int chiffre = n % 10;
        inverse = inverse * 10 + chiffre;
        n = n / 10;
    }

    cout << "Le nombre inverse de " << nombre << " est : " << inverse << endl;

    return 0;
}