#include <iostream>
using namespace std;
int main() {
    int m[4][4], n[4][4],r[4][4],somap=0,somas=0;
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++) {
            cout<<"MATRIZ 1 digite o numero da posicao: "<<i+1<<" "<<j+1<<endl;
            cin>>m[i][j];
            cout<<"MATRIZ 2 digite o numero da posicao: "<<i+1<<" "<<j+1<<endl;
            cin>>n[i][j];
            r[i][j]=m[i][j]+n[i][j];
            if (i==j) {
                somap=somap+r[i][j];
            }
            if (j==3-i) {
                somas=somas+r[i][j];
            }
        }
    }
    if (somap == somas) {
        cout << "As diagonais sao iguais! Soma: " << somap << endl;
    } else {
        cout << "As diagonais sao diferentes." << endl;
        cout << "Principal: " << somap << " | Secundaria: " << somas << endl;
    }

    return 0;
}