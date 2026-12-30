#include <iostream>
using namespace std;

int main () {
    int matriz[4][7];
    int minimax=0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 7; j++) {
            cout<< "defina elemento "<<i+1<<"x"<<j+1<< "da matriz 4x7:", cin>>matriz[i][j];
        }
    }
    cout<< "a matriz 4x7 ficaria assim:\n";
    for (int i = 0; i < 4; i++) {
        cout<<endl;
        for (int j = 0; j < 7; j++) {
            cout<< matriz [i][j]<< " ";
        }
    }
    cout<<endl;
    int min1 = 9999999999999999999;

    int x=0;
    int y=0;
    int z;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 7; j++) {
            if (min1>matriz[i][j]) {
                min1 = matriz[i][j];
                minimax = matriz[i][j];
                x = i;
            }

                }
        for (int j = 0; j < 7; j++) {
            if (minimax<matriz[x][j]) {
                minimax = matriz[x][j];
                z = j;
            }
        }
    }

    cout<< "minimax da matriz e "<< minimax << " e se localiza nos pontos "<<x+1<<"x" <<z+1<<" da matriz";
    return 0;
}