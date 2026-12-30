#include <iostream>
using namespace std;

// ==================== NO DA ABB ====================
class no {
public:
    int chave;
    no* esq;
    no* dir;

    no(int valor) {
        chave = valor;
        esq = nullptr;
        dir = nullptr;
    }
};

// ================= ABB RECURSIVA ==================
class abb {
private:
    no* raiz;

    no* inserir(no* r, int valor) {
        if (r == nullptr) {
            return new no(valor);
        }
        if (valor < r->chave) {
            r->esq = inserir(r->esq, valor);
        } else if (valor > r->chave) {
            r->dir = inserir(r->dir, valor);
        }
        return r;
    }

    bool buscar(no* r, int valor) {
        if (r == nullptr) {
            return false;
        }
        if (valor == r->chave) {
            return true;
        }
        if (valor < r->chave) {
            return buscar(r->esq, valor);
        }
        return buscar(r->dir, valor);
    }

    no* menor(no* r) {
        while (r != nullptr && r->esq != nullptr) {
            r = r->esq;
        }
        return r;
    }

    no* remover(no* r, int valor) {
        if (r == nullptr) {
            return nullptr;
        }
        if (valor < r->chave) {
            r->esq = remover(r->esq, valor);
        } else if (valor > r->chave) {
            r->dir = remover(r->dir, valor);
        } else {
            if (r->esq == nullptr && r->dir == nullptr) {
                delete r;
                return nullptr;
            }
            if (r->esq == nullptr) {
                no* aux = r->dir;
                delete r;
                return aux;
            }
            if (r->dir == nullptr) {
                no* aux = r->esq;
                delete r;
                return aux;
            }
            no* suc = menor(r->dir);
            r->chave = suc->chave;
            r->dir = remover(r->dir, suc->chave);
        }
        return r;
    }

    void destruir(no* r) {
        if (r != nullptr) {
            destruir(r->esq);
            destruir(r->dir);
            delete r;
        }
    }

    void emOrdem(no* r) {
        if (r != nullptr) {
            emOrdem(r->esq);
            cout << r->chave << " ";
            emOrdem(r->dir);
        }
    }

    void preOrdem(no* r) {
        if (r != nullptr) {
            cout << r->chave << " ";
            preOrdem(r->esq);
            preOrdem(r->dir);
        }
    }

    void posOrdem(no* r) {
        if (r != nullptr) {
            posOrdem(r->esq);
            posOrdem(r->dir);
            cout << r->chave << " ";
        }
    }

    int altura(no* r) {
        if (r == nullptr) return -1;
        int he = altura(r->esq);
        int hd = altura(r->dir);
        return 1 + (he > hd ? he : hd);
    }

    int contarFolhas(no* r) {
        if (r == nullptr) return 0;
        if (r->esq == nullptr && r->dir == nullptr) return 1;
        return contarFolhas(r->esq) + contarFolhas(r->dir);
    }

public:
    abb() {
        raiz = nullptr;
    }

    ~abb() {
        destruir(raiz);
        raiz = nullptr;
    }

    bool vazia() {
        return raiz == nullptr;
    }

    void inserir(int valor) {
        raiz = inserir(raiz, valor);
    }

    bool buscar(int valor) {
        return buscar(raiz, valor);
    }

    void remover(int valor) {
        raiz = remover(raiz, valor);
    }

    void emOrdem() {
        emOrdem(raiz);
        cout << endl;
    }

    void preOrdem() {
        preOrdem(raiz);
        cout << endl;
    }

    void posOrdem() {
        posOrdem(raiz);
        cout << endl;
    }

    int altura() { return altura(raiz); }
    int contarFolhas() { return contarFolhas(raiz); }
};

// ===================== MAIN DE TESTE =====================
int main() {
    abb* a = new abb();

    // 1. Teste de insercao
    a->inserir(50);
    a->inserir(30);
    a->inserir(70);
    a->inserir(20);
    a->inserir(40);
    a->inserir(60);
    a->inserir(80);
    a->inserir(35); // para testar remocao de no com 1 filho

    // 2. Teste dos 3 percursos
    cout << "Em-ordem:  ";
    a->emOrdem();   // 20 30 35 40 50 60 70 80

    cout << "Pre-ordem: ";
    a->preOrdem();  // 50 30 20 40 35 70 60 80

    cout << "Pos-ordem: ";
    a->posOrdem();  // 20 35 40 30 60 80 70 50

    cout<<"a altura da arvore e: "<<a->altura()<<endl;
    cout<<"numero de folhas e: "<<a->contarFolhas()<<endl;

    // 3. Teste de busca
    cout << "Buscar 40: " << (a->buscar(40) ? "Achou" : "Nao achou") << endl;
    cout << "Buscar 99: " << (a->buscar(99) ? "Achou" : "Nao achou") << endl;

    // 4. Teste dos 3 casos de remocao
    a->remover(20); // Caso 1: folha
    cout << "Apos remover 20 (folha):   ";
    a->preOrdem();

    a->remover(40); // Caso 2: 1 filho (tem o 35 a esquerda)
    cout << "Apos remover 40 (1 filho): ";
    a->preOrdem();

    a->remover(50); // Caso 3: 2 filhos (raiz)
    cout << "Apos remover 50 (2 filhos): ";
    a->preOrdem();

    // 5. Liberacao total da memoria
    delete a;
    a = nullptr;

    return 0;
}