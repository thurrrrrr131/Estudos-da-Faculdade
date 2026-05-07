#include <iostream>
using namespace std;

int main() {
    float matriz[5][7];
    bool sela = false;

    cout << "elementos da matriz da Matriz 5x7:\n";

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 7; j++) {
            cout << "matriz[" << i+1 << "][" << j+1 << "] = ";
            cin >> matriz[i][j];
        }
    }


    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 7; j++) {

            float elemento = matriz[i][j];
            bool mel = true;
            bool mac = true;

            for(int k = 0; k < 7; k++) {
                if(matriz[i][k] < elemento) {
                    mel = false;
                    break;
                }
            }

            for(int k = 0; k < 5; k++) {
                if(matriz[k][j] > elemento) {
                    mac = false;
                    break;
                }
            }

            if(mel==true && mac==true) {
                cout << "possui ponto sela com valor de " << elemento << ", e fica na posicao [" << i+1 << "][" << j+1 << "]\n";
                sela = true;
            }
        }
    }

    if(sela != true) {
        cout << "A matriz nao possui ponto de sela.\n";
    }

    return 0;
}