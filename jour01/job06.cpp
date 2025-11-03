#include <iostream>
using namespace std;

int main() {
    double prixHT;
    double quantite;
    double tva;
    double prixTTC;

    cout << "Entrez le prix HT d'un kilo de carottes : ";
    cin >> prixHT;

    cout << "Entrez le nombre de kilos : ";
    cin >> quantite;

    cout << "Entrez le taux de TVA (en %): ";
    cin >> tva;

    prixTTC = prixHT * quantite * (1 + tva / 100);

    cout << "Le prix TTC des carottes est de : " << prixTTC << " ." << endl;

    return 0;
}