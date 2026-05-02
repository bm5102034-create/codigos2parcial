#include "pila_dinamica.h"
Pila::Pila(){ tope=nullptr; }
void Pila::push(int val){
    Nodo* nuevo=new Nodo{val,tope};
    tope=nuevo;
}
int Pila::pop(){
    if(!tope) return -1;
    int val=tope->dato;
    Nodo* temp=tope;
    tope=tope->sig;
    delete temp;
    return val;
}
