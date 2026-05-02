#include <iostream>
#include "lista_estatica.h"
using namespace std;
Lista::Lista(){ size=0; }
void Lista::insertar(int val){
    if(size<MAX) datos[size++]=val;
}
void Lista::mostrar(){
    for(int i=0;i<size;i++) cout<<datos[i]<<" ";
    cout<<endl;
}
