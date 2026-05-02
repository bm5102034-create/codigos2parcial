#include <iostream>
#include "lista_dinamica.h"
using namespace std;
Lista::Lista(){ head=nullptr; }
void Lista::insertar(int val){
    NodoL* nuevo=new NodoL{val,nullptr};
    if(!head) head=nuevo;
    else{
        NodoL* temp=head;
        while(temp->sig) temp=temp->sig;
        temp->sig=nuevo;
    }
}
void Lista::mostrar(){
    NodoL* temp=head;
    while(temp){ cout<<temp->dato<<" "; temp=temp->sig; }
    cout<<endl;
}
