#include <iostream>
#include "cola_dinamica.h"
using namespace std;
int main(){
    Cola c;
    c.enqueue(5); c.enqueue(9);
    cout<<c.dequeue()<<endl;
}
