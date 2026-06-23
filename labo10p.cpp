#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
    int opcion;
    string nombre, linea, buscar;

    do {
        cout << "\n MENU \n";
        cout << "1. Agregar alumno\n";
        cout << "2. Ver alumnos\n";
        cout << "3. Buscar alumno\n";
        cout << "4. Salir\n";
        cout << "Elija una opcion: ";
        cin >> opcion;
        cin.ignore(); 

        switch(opcion) {
            case 1: {
                ofstream archivo("estudiantes.txt", ios::app);
                if(!archivo.is_open()) {
                    cout << "Error al abrir el archivo" << endl;
                    break;
                }
                cout << "Ingrese nombre del estudiante: ";
                getline(cin, nombre);
                archivo << nombre << endl;
                archivo.close();
                cout << "Alumno agregado correctamente.\n";
                break;
            }
            case 2: {
                ifstream leer("estudiantes.txt");
                if(!leer.is_open()) {
                    cout << "No se pudo abrir el archivo." << endl;
                    break;
                }
                cout << "\n Lista de estudiantes \n";
                while(getline(leer, linea)) {
                    cout << "- " << linea << endl;
                }
                leer.close();
                break;
            }
            case 3: {
                cout << "Ingrese el nombre a buscar: ";
                getline(cin, buscar);
                ifstream leer("estudiantes.txt");
                bool encontrado = false;
                while(getline(leer, linea)) {
                    if(linea == buscar) {
                        cout << "Alumno encontrado: " << linea << endl;
                        encontrado = true;
                        break;
                    }
                }
                leer.close();
                if(!encontrado) {
                    cout << "Alumno no encontrado.\n";
                }
                break;
            }
            case 4:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo.\n";
        }
    } while(opcion != 4);

    return 0;
}
