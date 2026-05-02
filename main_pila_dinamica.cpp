#include <iostream>
#include "pila_dinamica.h"
using namespace std;
int main(){
    Pila p;
    p.push(10); p.push(20);
    cout<<p.pop()<<endl;
}
