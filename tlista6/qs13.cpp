#include <iostream>
#include <cmath>
using namespace std;

int main () {
    int N;
    float m;
    float dev = 0;
    float soma = 0;
    float desvio;
    cout<< "digite a quantidade de N dias : ", cin>>N;
    float temp[N];
    for (int i = 0; i < N; i++) {
        cout<< "digite a temperatura no dia "<< i+1<< ":", cin>>temp[i];
        soma = soma + temp[i];
    }
    m = float(soma/N);
        for (int i = 0; i < N; i++) {
            dev += pow(temp[i]-m,2);
        }
    desvio = sqrt(dev/(N-1));
    cout<< "temperatura media:" << m << " graus"<< endl;
    cout << "desvio padrao da temperatura:"<<desvio << " graus"<< endl;
    return 0;
}