#include <iostream>
using namespace std;

int main () {
    int vet1 [10];
    int vet2 [10];
    int uniao[20];
    int tamuniao = 0;
    char verdade = 'f';
    int dvet = 0;
    for (int i = 0; i < 10; i++) {
        cout<< "digite o valor do elemento "<< i+1 << " do primeiro vetor:", cin>>vet1[i];
    }
    for (int i = 0; i < 10; i++) {
        cout<< "digite o valor do elemento "<< i+1 << " do segundo vetor:", cin>>vet2[i];
    }
    cout<< "a intersecao do elemento dos dois vetores: ";
    for (int i = 0; i < 10; i++) {
        if (vet1[i] == vet2[i]) {
            verdade = 'v';
            cout << vet1[i] << " ";
        }
    }
        if (verdade == 'f')
            cout<< "nao possui intersecao";
    cout <<endl;

    for (int i = 0; i < 10; i++) {
        uniao[tamuniao] = vet1[i];
        tamuniao++;
    }
    for (int i = 0; i < 10; i++) {
        verdade = 'f';
        for (int j = 0; j < tamuniao; j++) {
            if (uniao[j] == vet2[i]) {
                verdade = 'v';
                break;
            }
        }
        if (verdade == 'f') {
            uniao[tamuniao] = vet2[i];
            tamuniao++;
        }
    }
    cout<< "a uniao do elemento dos dois vetores: ";
    for (int i = 0; i < tamuniao; i++) {
        cout<< uniao[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < 10; i++) {
        dvet = dvet + vet1[i] - vet2[i];
    }
    cout << "a diferenca dos elementos do primeiro vetor pelo segundo vetor: " << dvet << endl;
    return 0;
}