#include <iostream>

using namespace std;

int main() {
    int v[6];
    int cp = 0, ci = 0;
    int p[6] = {0}, in[6] = {0};

    for (int i = 0; i < 6; i++) {
        cout << "Digite o " <<i+1<< " numero: ";
        cin >> v[i];

        if (v[i] % 2 == 0) {
            p[cp] = v[i];
            cp++;
        } else {
            in[ci] = v[i];
            ci++;
        }
    }

    cout << "\nOs numeros pares sao: ";
    for (int j = 0; j < cp; j++) {
        cout << p[j] << " ";
    }
    cout << "\nNo total sao: " << cp << " numeros pares" << endl;

    cout << "Os numeros impares sao: ";
    for (int k = 0; k < ci; k++) {
        cout << in[k] << " ";
    }
    cout << "\nNo total sao: " << ci << " numeros impares" << endl;

    return 0;
}