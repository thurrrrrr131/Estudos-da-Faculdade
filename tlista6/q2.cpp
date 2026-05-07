#include <iostream>
using namespace std;

int main() {
    int v[7], p[7] = {0}, in[7] = {0}, ip[7] = {0};
    cout << "Digite 7 numeros: " << endl;
    for (int i = 0; i < 7; i++) {
        cin >> v[i];
        if (v[i] % 2 == 0) {
            p[i] = v[i];
        }
        if (v[i] % 3 == 0) {
            in[i] = v[i];
        }
        if (v[i] % 2 == 0 && v[i] % 3 == 0) {
            ip[i] = v[i];
        }
    }
    cout << "\nMultiplos de 2: ";
    for (int i = 0; i < 7; i++) if(p[i] != 0) cout << p[i] << " ";
    cout << "\nMultiplos de 3: ";
    for (int i = 0; i < 7; i++) if(in[i] != 0) cout << in[i] << " ";
    cout << "\nMultiplos de 2 e 3: ";
    for (int i = 0; i < 7; i++) if(ip[i] != 0) cout << ip[i] << " ";
    return 0;
}
