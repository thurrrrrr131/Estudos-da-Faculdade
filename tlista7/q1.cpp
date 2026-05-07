#include <iostream>
using namespace std;
int main(){
    int v[2][4],cont=0,contp=0;
    float pares=0;
    for(int i=0;i<2;i++){
        cont=0;
        for(int j=0;j<4;j++){
            cout<<"digite o valor da linha "<<i+1<<" e de coluna "<<j+1<<endl;
            cin>>v[i][j];
            if(v[i][j]%2==0){
                pares+=v[i][j];
                contp++;
            }
            if(v[i][j]>=12 && v[i][j]<=30){
                cont++;
            }
        }
        if(cont!=0){
            cout<<"existem "<<cont<<" termos na linha "<<i+1<<" entre 12 e 30"<<endl;
        }else{
            cout<<"nao existem termos no intervalo 12-30 na linha "<<i+1<<endl;
        }
    }
    if(contp>0){
        cout<<"media dos pares = "<<pares/contp<<endl;
    }else{
        cout<<"nenhum par digitado"<<endl;
    }
    return 0;
}
