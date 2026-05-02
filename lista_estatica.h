#ifndef LISTA_ESTATICA_H
#define LISTA_ESTATICA_H
#define MAX 5
class Lista {
private:
    int datos[MAX];
    int size;
public:
    Lista();
    void insertar(int val);
    void mostrar();
};
#endif
