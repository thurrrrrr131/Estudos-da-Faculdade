#include <iostream>
#include <stdlib.h>
using namespace std;
int main() {
    int vet[100];
    cout<< "valores no vetor acima de 50:\n";
    for (int i = 0; i < 100; i++) {
        vet[i] = (rand() % 100);
        if (vet[i] > 50) {
            cout << vet[i] << " na celula " << i+1 << endl;
        }
    }
    return 0;
}
