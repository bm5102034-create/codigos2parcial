#ifndef LISTA_DINAMICA_H
#define LISTA_DINAMICA_H
struct NodoL{
    int dato;
    NodoL* sig;
};
class Lista{
private:
    NodoL* head;
public:
    Lista();
    void insertar(int val);
    void mostrar();
};
#endif
