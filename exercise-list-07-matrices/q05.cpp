#include <iostream>
using namespace std;

int main() {
    double A[4][3], B[3][4], C[4][4];
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++)
            cin >> A[i][j];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            cin >> B[i][j];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            C[i][j] = 0;
            for (int k = 0; k < 3; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}