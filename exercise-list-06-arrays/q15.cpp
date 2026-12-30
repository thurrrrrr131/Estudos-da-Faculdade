#include <iostream>
using namespace std;
string teste(int vetor[],int temp,int C, int D) {
    for (int i = 0; i < temp; i++) {
        if ((vetor[i]) < C || (vetor[i] > D)) {
            cout<< "os elementos do vetor estao dentro do intervalo?"<< endl;
            return "falso";
        }
    }
    cout<< "os elementos do vetor estao dentro do intervalo?"<< endl;
    return "verdadeiro";
}

int main() {
    int T, A, B;
    cout << "Digite o tamanho do vetor: ", cin>>T;
    int vet[T];
    for (int i = 0; i < T; i++) {
        cout << "Digite o valor da celula "<< i+1 <<" do vetor: ", cin>>vet[i];
    }
    cout << "Digite o valor de cada lado do intervalo:\n", cin>>A>>B;
    cout<< teste(vet,T,A,B);



    return 0;
}