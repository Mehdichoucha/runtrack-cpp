#include <iostream>
using namespace std;

int main() {
    int n, m, temp;

    cout << "Entrez le premier entier (n) : ";
    cin >> n;
    cout << "Entrez le deuxieme entier (m) : ";
    cin >> m;

    cout << "\nAvant l'echange :" << endl;
    cout << "n = " << n << ", m = " << m << endl;

    temp = n;
    n = m;
    m = temp;

    cout << "\nAprès l'echange :" << endl;
    cout << "n = " << n << ", m = " << m << endl;

    return 0;
}