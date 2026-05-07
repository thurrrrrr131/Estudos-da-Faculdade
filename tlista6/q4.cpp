#include <iostream>
using namespace std;
int main () {
    int c[10],e[10];
    cout<<"digite o codigo do 1 ao 10 produto respectivamente: ";
    for (int i = 0; i < 10; i++) {
        cin>>c[i];
    }
    for (int j = 0; j < 10; j++) {
        cout<<"Agora ensira a quantidade existente em estoque do "<<j+1<<" produto: \n";
        cout<<"sabendo que seu codigo e: "<<c[j]<<endl;
        cin>>e[j];
    }
    cout<<"-----------partindo para o atendimento---------------"<<endl;
    int c_cliente, c_produto,quantidade;
    while (true) {
        bool encontrado=false;
        cout<<"digite o codigo do cliente: "<<endl;
        cin>>c_cliente;
        if (c_cliente == 0) break;
        cout<<"digite o codigo do produto: "<<endl;
        cin>>c_produto;
        for (int k = 0; k < 10; k++) {
            if (c[k] == c_produto) {
                cout<<"produto encontrado...Qual a quantidade de retirada: "<<endl;
                cin>>quantidade;
                if (e[k]>=quantidade) {
                    e[k] = e[k] - quantidade;
                    cout<<"agora restam"<<e[k]<<"produtos "<<endl;
                    cout<<"Pedido atendido. Obrigado e Volte sempre"<<endl;
                    encontrado=true;
                }
                else if (e[k]==e[k]-quantidade<0) {
                    cout<<"Nao temos estoque suficiente desta mercadoria"<<endl;
                }
            }
        }
        if (encontrado==false) {
            cout<<"produto nao encontrado"<<endl;
        }
        for (int g = 0; g < 10; g++) {
            cout<<"codigo: "<<c[g]<<" estoque: "<<e[g]<<endl;
        }
    }
    return 0;
}