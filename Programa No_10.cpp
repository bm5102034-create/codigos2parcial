#include <iostream>

using namespace std;

class Numeros{
private:
    int arreglo[5];

public:

    void ingresar(){
        int *p = arreglo;

        cout << "Ingrese 5 numeros:" << endl;

        for(int i = 0; i < 5; i++){
            cout << "Numero " << i+1 << ": ";
            cin >> *(p+i);
        }
    }

    int suma(){
        int *p = arreglo;
        int s = 0;

        for(int i = 0; i < 5; i++){
            s = s + *(p+i);
        }

        return s;
    }

    float promedio(){
        return suma() / 5.0;
    }

    int maximo(){
        int *p = arreglo;
        int max = *p;

        for(int i = 1; i < 5; i++){
            if(*(p+i) > max){
                max = *(p+i);
            }
        }

        return max;
    }

    int minimo(){
        int *p = arreglo;
        int min = *p;

        for(int i = 1; i < 5; i++){
            if(*(p+i) < min){
                min = *(p+i);
            }
        }

        return min;
    }

    float media(){
        int temp[5];

        for(int i = 0; i < 5; i++){
            temp[i] = arreglo[i];
        }

        for(int i = 0; i < 4; i++){
            for(int j = i+1; j < 5; j++){
                if(temp[i] > temp[j]){
                    int aux = temp[i];
                    temp[i] = temp[j];
                    temp[j] = aux;
                }
            }
        }

        return temp[2];
    }

    void mostrar(){
        cout << endl;
        cout << "Suma: " << suma() << endl;
        cout << "Promedio: " << promedio() << endl;
        cout << "Media: " << media() << endl;
        cout << "Maximo: " << maximo() << endl;
        cout << "Minimo: " << minimo() << endl;
    }
};

int main(){

    Numeros obj;

    obj.ingresar();
    obj.mostrar();

    return 0;
}
