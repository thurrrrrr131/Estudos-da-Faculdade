#include <iostream>
using namespace std;
int main() {
    int a[10], b[10]={0};
    for (int i=0;i<10;i++) {
        cout<<"digite o valor de 10 numeros: ";
        cin>>a[i];
    }
    for (int g=0;g<10;g++) {
        if (a[g]>0) {
            b[g]=a[g];
        }
        if (b[g]>0) {
            cout<<b[g]<<" ";
        }
    }
    return 0;
}