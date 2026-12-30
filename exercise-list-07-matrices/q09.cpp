#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"defina o tamanho da matriz Anxn de custo: ", cin>>n;
    int matriz[n] [n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout <<"digite o valor do elemento A"<< i<<"x"<<j<<":",cin>>matriz[i][j];
        }
    }
    cout<< "a matriz fica:"<<endl;
    for (int i = 0; i < n; i++) {
        cout<<endl;
        for (int j = 0; j < n; j++) {
            cout<<matriz[i][j]<<" ";
        }
    }
    cout<<endl;

    int iti, cid, a,b;
    int soma = 0;
    cout<<"digite a quantidade de itinerarios", cin>>iti;
    for (int k = 0; k < iti; k++) {
        cout<<"digite a quantidade de cidades", cin>>cid;
        cout<<"defina a cidades que serao passadar em ordem";
        for (int i = 0; i < 1; i++) {
            cin>>a;
            if (a>n-1 || a< 0) {
                cout<<"valor invalido\ndigite novamente:";
                i= i-1;
            }
        }
        for (int i = 0; i < cid-1; i++) {
            cin>>b;
            if (b>n-1){
                cout<<"valor invalido\ndigite novamente:";
                i--;
            }
            else {
                soma= soma+(matriz[a][b]);
                a=b;
            }
        }
        cout<<endl;
        cout<<"o valor gasto do itinerario e igual a "<<soma<<endl;
        soma =0;
    }




    return 0;
}