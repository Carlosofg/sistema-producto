#include <iostream>
#include <string>
#include <cstring>
#include <cctype>

#include "FUNCIONES_H.h"

#define MAX_TAM 10

using namespace std;

int main () {

    int opcionUsuario;
    int productosRegistrados = 0;

    bool programa = true;

    Producto inventario[MAX_TAM];

    while (programa == true) {

        bool opcionCorrecta = false;

        while (opcionCorrecta == false) {

            string opcionUsuarioValidacion;
            menuEmpresa();

            getline(cin, opcionUsuarioValidacion);

            verificarCadenaVacia(opcionUsuarioValidacion);

            if (verificarCadenaVacia(opcionUsuarioValidacion) == -1) {

                mostrarMensajes(-1);
            }
            else if (verificarDigitos(opcionUsuarioValidacion) == 0) {

                mostrarMensajes(-3);
            }
            else {
                opcionUsuario = stoi(opcionUsuarioValidacion);
                opcionCorrecta = true;
                cout << endl;
            }
        }

        switch(opcionUsuario) {

            case 1:

                bool registrado;

                registrado = ingresoProducto(inventario,MAX_TAM,productosRegistrados);

                if (registrado == 1) {

                    mostrarMensajes(0);
                    cin.ignore();
                    break;
                }
                else {
                    break;
                }

            case 2:

                verProducto(inventario,productosRegistrados);
                break;

            case 3:

                burbujeoMejorado(inventario,MAX_TAM);
                mostrarEstadisticas(inventario,productosRegistrados);
                break;
        }
    }

 return 0;
}
