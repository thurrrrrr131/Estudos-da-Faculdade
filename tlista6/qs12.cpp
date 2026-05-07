#include <iostream>
using namespace std;
int main () {
    int vet[5];
    int inv;
    for (int i = 0; i < 5; i++) {
        cout << "digite o elemento " << i+1 << "do seu vetor: ";
        cin >> vet[i];
    }
    cout<< "o vetor na ordem normal fica: ";
    for (int i = 0; i < 5; i++) {
        cout << vet[i]<< " ";
    }
    cout<< endl;
    inv = vet[0];
    vet[0] = vet[4];
    vet[4] = inv;
    inv = vet[1];
    vet[1] = vet[3];
    vet[3] = inv;
    cout<< "o vetor invertido fica: ";
    for (int i = 0; i < 5; i++) {
        cout << vet[i]<< " ";
    }


    return 0;
}