#include <iostream>
using namespace std;

int trouverPlusPetit(int* tableau, int taille) {
    if (taille <= 0) {
        cout << "Tableau vide !" << endl;
        return -1;
    }

    int* ptr = tableau;
    int plusPetit = *ptr;

    for (int i = 1; i < taille; i++) {
        ptr++;
        if (*ptr < plusPetit) {
            plusPetit = *ptr;
        }
    }

    return plusPetit;
}

int main() {
    int taille;

    cout << "Entrez la taille du tableau : ";
    cin >> taille;

    if (taille <= 0) {
        cout << "Taille invalide !" << endl;
        return 1;
    }

    int* tab = new int[taille];

    for (int i = 0; i < taille; i++) {
        cout << "Entrez l'element " << i + 1 << " : ";
        cin >> tab[i];
    }

    int min = trouverPlusPetit(tab, taille);

    cout << "Le plus petit element du tableau est : " << min << endl;

    delete[] tab;

    return 0;
}