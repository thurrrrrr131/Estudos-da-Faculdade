#include <iostream>
using namespace std;
int main () {
    float maior = 0;
    float vet[10];
    float vetres[10];
    for (int i = 0; i < 10; i++) {
        cout<< "digite o valor " << i+1 << "do vetor";
        cin>> vet[i];
        if ((vet[i] > 9) || (vet[i] < 0)) {
            cout<< "valor invalido"<< endl;
            i--;
        }
        else {
            if (vet[i] > maior)
                maior = vet[i];
        }
    }
    cout<< "maior elemento do vetor: " << maior<< endl;
    cout <<"vetor resultante dividindo-se os elementos do vetor preenchido pelo usuario pelo maior elemento do vetor: ";
    for (int i = 0; i < 10; i++) {
        vetres[i] = vet[i]/maior;
        if (i == 9)
            cout << vetres[i] << " ";
        else
            cout << vetres[i] << ", ";

    }
}