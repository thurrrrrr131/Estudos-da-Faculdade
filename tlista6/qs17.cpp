#include <iostream>
using namespace std;
int main() {
    int vet[20];
    for (int i = 0; i < 20; i++) {
        cout<< "digite o valor do elemento " << i+1<< " do vetor:",cin>>vet[i];
    }
    cout<< "a ordem dos vetores invertida fica: ";
    for (int i = 19; i > -1; i--) {
        cout << vet[i] << " ";
    }
    return 0;
}