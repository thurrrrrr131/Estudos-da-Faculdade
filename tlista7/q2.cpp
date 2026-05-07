#include <iostream>
using namespace std;
int main(){
    int m[15][5],m_classe=0;
    float m_notas=0.0;
    string v[15];
    for(int i=0;i<15;i++){
        cout<<"Digite o nome do "<<i+1<<" aluno: ";
        cin>>v[i];
        for(int j=0;j<5;j++){
            cout<<"Nota prova "<<j+1<<": ";
            cin>>m[i][j];
            m_classe+=m[i][j];
        }
    }
    for(int k=0;k<15;k++){
        m_notas=0;
        for(int n=0;n<5;n++){
            m_notas+=m[k][n];
        }
        m_notas/=5;
        cout<<"\nALUNO: "<<v[k]<<endl;
        cout<<"MEDIA: "<<m_notas<<endl;
        if(m_notas>=6) cout<<"SITUACAO: APROVADO"<<endl;
        else cout<<"SITUACAO: REPROVADO"<<endl;
    }
    cout<<"\nMEDIA GERAL DA CLASSE: "<<(float)m_classe/75<<endl;
    return 0;
}
