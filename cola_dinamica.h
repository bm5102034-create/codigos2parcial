#ifndef COLA_DINAMICA_H
#define COLA_DINAMICA_H
struct NodoC{
    int dato;
    NodoC* sig;
};
class Cola{
private:
    NodoC *frente,*fin;
public:
    Cola();
    void enqueue(int val);
    int dequeue();
};
#endif
