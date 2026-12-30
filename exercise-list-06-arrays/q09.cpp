#include <iostream>
using namespace std;

int main () {
    int qtd[8];
    string pes [8];
    int x;
    for (int i = 0; i < 8; i++) {
        cout<< "digite o nome do cliente " << i+1 << ":";
        cin>> pes[i];
        cout<< "digite a quantidade de DVDs alocados em 2006:";
        cin>> qtd[i];
        x = qtd[i]/10;
        cout<< pes[i] << " tem direito a alocar " << x << " DVD(s) de graca"<<endl;
    }
    return 0;
}