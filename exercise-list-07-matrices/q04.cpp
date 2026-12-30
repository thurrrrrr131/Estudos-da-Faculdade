#include <iostream>
using namespace std;

void inverteDiagonal(double m[5][5]) {
    for (int i = 0; i < 5; i++) {
        double temp = m[i][i];
        m[i][i] = m[i][4 - i];
        m[i][4 - i] = temp;
    }
}
void imprime(double m[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }
}
int main() {
    double m[5][5];
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            cin >> m[i][j];
    inverteDiagonal(m);
    imprime(m);
    return 0;
}