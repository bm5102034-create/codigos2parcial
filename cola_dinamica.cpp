#include "cola_dinamica.h"
Cola::Cola(){ frente=fin=nullptr; }
void Cola::enqueue(int val){
    NodoC* nuevo=new NodoC{val,nullptr};
    if(!fin) frente=fin=nuevo;
    else { fin->sig=nuevo; fin=nuevo; }
}
int Cola::dequeue(){
    if(!frente) return -1;
    int val=frente->dato;
    NodoC* temp=frente;
    frente=frente->sig;
    if(!frente) fin=nullptr;
    delete temp;
    return val;
}
