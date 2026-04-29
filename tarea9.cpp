#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void mostrarMenu(){
    cout<<"\nMenu\n";
    cout<<"1. Guardar usuario\n";
    cout<<"2. Mostrar usuarios\n";
    cout<<"3. Salir\n";
    cout<<"Seleccione una opcion: ";
}

void guardarUsuario(){
    string nombre, posicion;
    int edad;

    ofstream archivo("usuarios_tarea9_.txt", ios::app);

    cout<<"\nIngrese nombre completo: ";
    getline(cin, nombre);

    cout<<"Ingrese posicion en la empresa: ";
    getline(cin, posicion);

    cout<<"Ingrese edad: ";
    cin>>edad;
    cin.ignore();

    archivo<<nombre<<", "<<posicion<<", "<<edad<<endl;
    archivo.close();

    cout<<"\nUsuario guardado correctamente\n";
}

void mostrarUsuarios(){
    ifstream archivo("usuarios_tarea9_.txt");

    string nombre, posicion, edad;

    cout<<"\nUsarios guardados\n";

    while (getline(archivo, nombre, ',') && getline(archivo, posicion, ',') && getline(archivo, edad)){
        cout<<"Nombre: " << nombre << endl;
        cout<<"Posicion: " << posicion << endl;
        cout<<"Edad: " << edad << endl;
    }
    archivo.close();
}

int main(){
    int opcion;
    do {
        mostrarMenu();
        cin>>opcion;
        cin.ignore();

        switch(opcion){
            case 1:
                guardarUsuario();
                break;
            case 2:
                mostrarUsuarios();
                break;
            case 3:
                cout << "\nGracias por usar\n";
                break;
            default:
                cout << "Opcion invalida";
        }

    }while(opcion!= 3);

    return 0;
}
