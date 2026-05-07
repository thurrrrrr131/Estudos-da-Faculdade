#include <iostream>
using namespace std;

int main() {
    int vet[20];
    int mudar, x, encontrar;
    for (int i = 0; i < 20; i++) {
        cout << "insira o valor da celula "<< i+1 << " do vetor:", cin>>vet[i];
    }
    int menu;
    bool opcao = true;
    bool encount = false;
    while (opcao== true) {
    cout<< "MENU\n1. Saber em qual celula esta armazenado um valor qualquer no vetor\n";
    cout<< "2. Alterar o valor de alguma celula\n3. Imprimir o vetor\n4. Sair\n";
    cin>>menu;
        switch (menu) {
            case 1:
                cout<< "digite o valor que deseja encontrar: ", cin>> encontrar;
                cout<< "o valor " << encontrar << " se encontra:\n";
                for (int i = 0; i < 20; i++) {
                    if (encontrar == vet[i]) {
                        cout<< "na celula "<<i+1 << endl;
                        encount = true;
                    }
                }
                if (encount == false) {
                    cout << "esse valor nao se encontra no vetor\n";
                }
                encount = false;
                cout<< endl;
                break;
            case 2:
                cout << "escolha a celula que deseja alterar e o seu novo valor vetor";
                cin>>mudar>>x;
                vet[mudar-1] = x;
                break;
            case 3:
                cout<< "o vetor impresso fica: ";
                for (int i = 0; i < 20; i++) {
                    cout << vet[i] << " ";
                }
                cout << endl;
                break;
            case 4:
                opcao = false;
                break;
            default:
                cout<< "opcao invalida\n\a";
        }
    }
    return 0;
}