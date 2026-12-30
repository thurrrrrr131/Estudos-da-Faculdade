#include <iostream>
using namespace std;

class no {
public: // <-- Correção 1: libera acesso para a classe pilha
    int chave;
    no* prox;

    no(int valor) {
        chave = valor;
        prox = nullptr;
    }
};

class pilha {
private:
    no* topo;
public:
    pilha() {
        topo = nullptr; 
    }

    ~pilha() {
        while (!vazia()) { 
            desempilhar();
        }
    }

    void empilhar(int valor){
        no* p=new no(valor);
        p->prox=topo;
        topo=p;
    }

    bool vazia(){
        return topo==nullptr;
    }

    bool desempilhar(){
        if(vazia()){
            return false;
        }
        else{
            no* aux=topo;
            topo=topo->prox;
            delete aux;
            return true;
        }
    }

    int consultartopo(){
        if(vazia()){
            cout<<"pilha vazia... erro"<<endl;
            return -1;
        }
        return topo->chave;
    }

    void imprimir(){
        no* imprime=topo;
        while(imprime!=nullptr){
            cout<<imprime->chave<<" ";
            imprime=imprime->prox;
        }
        cout<<endl;
    }

    void pilha_impar(){
        if (vazia()){
            return;
        }
        else{
            pilha* paux1= new pilha();
            while(!vazia()){
                paux1->empilhar(consultartopo()); //invertido
                desempilhar();
            }
            while(!paux1->vazia()){
                if (paux1->consultartopo()%2 !=0){
                    empilhar(paux1->consultartopo()); //normal
                }
                paux1->desempilhar();
            }
            delete paux1;
        }
    }


};

int main() {
    pilha* p = new pilha();
    p->empilhar(15);
    p->empilhar(20);
    p->empilhar(7);
    p->empilhar(8);
    p->empilhar(4);
    p->empilhar(3);


    cout << "Antes de filtrar impares: ";
    p->imprimir(); 

    p->pilha_impar();

    cout << "Depois de filtrar impares: ";
    p->imprimir(); 

    delete p;
    p = nullptr;
    return 0;
}