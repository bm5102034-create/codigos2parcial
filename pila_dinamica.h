#ifndef PILA_DINAMICA_H
#define PILA_DINAMICA_H
struct Nodo{
    int dato;
    Nodo* sig;
};
class Pila{
private:
    Nodo* tope;
public:
    Pila();
    void push(int val);
    int pop();
};
#endif
