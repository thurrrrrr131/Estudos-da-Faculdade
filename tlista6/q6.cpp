#include <iostream>
using namespace std;
int main() {
    int v1[10],v2[10],r[10];
    for(int i=0;i<10;i++) {
        cout<<"DIGITE OS VALORES DO PRIMEIRO VETOR DE TAMANHO 10: ";
        cin>>v1[i];
    }
    cout<<"======================================================";
    for (int j=0;j<10;j++) {
        cout<<"DIGITE OS VALORES DO SEGUNDO VETOR DE TAMANHO 10: ";
        cin>>v2[j];
    }
    for (int g=0;g<10;g++) {
        r[g]=v1[g]*v2[g];
        cout<<r[g]<<endl;
    }

    return 0;
}