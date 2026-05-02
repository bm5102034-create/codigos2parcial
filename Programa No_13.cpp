#include <iostream>
#include <string>

using namespace std;

/* ---------- ESTRUCTURA PERSONA ---------- */

struct PersonaPE{
    string nombre;
    string ap;
    string am;
    string genero;
    int edad;
};

/* ---------- NUEVO TIPO DE DATO CON PUNTERO ---------- */

struct ListaPersonas{
    PersonaPE *personas;
    int total;
};

/* ---------- FUNCIONES ---------- */

void ingresarPersonas(ListaPersonas *lista){

    cout << "Cuantas personas desea registrar: ";
    cin >> lista->total;

    lista->personas = new PersonaPE[lista->total];

    for(int i=0;i<lista->total;i++){

        cout << "\nPersona " << i+1 << endl;

        cout << "Nombre: ";
        cin >> lista->personas[i].nombre;

        cout << "Apellido paterno: ";
        cin >> lista->personas[i].ap;

        cout << "Apellido materno: ";
        cin >> lista->personas[i].am;

        cout << "Genero: ";
        cin >> lista->personas[i].genero;

        cout << "Edad: ";
        cin >> lista->personas[i].edad;
    }
}

void mostrarPersonas(ListaPersonas *lista){

    cout << "\nLISTA DE PERSONAS\n";

    for(int i=0;i<lista->total;i++){

        cout << "\nPersona " << i+1 << endl;

        cout << "Nombre: " << lista->personas[i].nombre << endl;
        cout << "Apellido paterno: " << lista->personas[i].ap << endl;
        cout << "Apellido materno: " << lista->personas[i].am << endl;
        cout << "Genero: " << lista->personas[i].genero << endl;
        cout << "Edad: " << lista->personas[i].edad << endl;
    }
}

/* ---------- MAIN ---------- */

int main(){

    ListaPersonas lista;

    ingresarPersonas(&lista);
    mostrarPersonas(&lista);

    delete[] lista.personas;

    return 0;
}
