#include <iostream>
using namespace std;
int main() {
    int a[5],b[5],r[5];
    for(int i=0;i<5;i++) {
        cout<<"digite o valor do vetor A na posicao "<<i+1<<endl;
        cin>>a[i];
    }
    cout<<"=========================="<<endl;
    for(int j=0;j<5;j++) {
        cout<<"digite o valor do vetor B na posicao "<<j+1<<endl;
        cin>>b[j];
    }
    int cont=4;
    for (int k=0;k<5;k++) {
        r[k]=a[k]-b[k+cont];
        cont=cont-1;
        cout<<r[k]<<endl;
    }
    return 0;
}
