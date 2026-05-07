#include <iostream>
using namespace std;
int main () {
    int v[15];
    for (int i = 0; i < 15; i++) {
        cout<<"digite o valor de 15 numeros diferentes: "<<endl;
        cin>>v[i];
    }
    for (int j = 0; j < 15; j++) {
        if (v[j]==30) {
            cout<<"um elemento igual a 30 encontrado na posicao: "<<j+1<<endl;
        }
    }
    return 0;

}
