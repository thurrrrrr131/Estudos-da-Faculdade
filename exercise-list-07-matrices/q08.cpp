#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"digite quantas linhas do triangulo de pascal serao impressas:",cin>>n;
    int pascal[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i<j)
                pascal[i][j] = 0;
            else{
                if (j==0|| i==j)
                    pascal[i][j] = 1;
                else if ((j==1|| i==j-1))
                    pascal[i][j] = i;
                else if ((j>1)&&(j<i)){
                    pascal[i][j] = 0;
                    for (int k = 0; k < i; k++) {
                        pascal[i][j] += pascal[k][j-1];
                    }
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (pascal[i][j] != 0)
                cout<<pascal[i][j]<<" ";
        }
        cout<<endl;
    }

}