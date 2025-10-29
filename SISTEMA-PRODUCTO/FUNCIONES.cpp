#include <iostream>
#include <string>
#include <cstring>
#include <cctype>

#include "FUNCIONES_H.h"

using namespace std;

void menuEmpresa() {

    cout << "\t--- Bienvenido al menu ---" << endl;
    cout << "OPCIONES:" << endl;
    cout << "1.Ingresar producto" << endl;
    cout << "2.Ver productos" << endl;
    cout << "3.Ver estadisticas" << endl;
    cout << endl;
}

void burbujeoMejorado(Producto array[], int n) {

    int i, j;
    Producto aux;
    i = 0;
    bool ordenado = false;

    while (i < n && !ordenado) {

        ordenado = true; // Arranco asumiendo que si esta ordenado
        // Los ultimos i elementos ya estan ordenados
        for (j = 0; j < n-i-1; j++) {

            if (array[j].cantidadVendida >  array[j+1].cantidadVendida) {

                aux = array[j];
                array[j] = array[j+1];
                array[j+1] = aux;
                ordenado = false; // Cambio el flag si hice un swap
            }
        }
        i++;
    }
}

bool verificarDigitos(int cadenaDeNumeros) {

    string cadenaNumeros;

    cadenaNumeros = to_string(cadenaDeNumeros);

    for (char i: cadenaNumeros){

        if (!isdigit(i)){

            return false;
        }
        else {

            return true;
        }
    }
}

bool verificarDigitos(string cadenaDeNumeros) {

    for (char i : cadenaDeNumeros) {

        if (!isdigit(i)) {

            return false;
        }
        else {

            return true;
        }
    }
}


int verificarCadenaVacia(int cadenaINT) {

    int longitud = 0;
    string numeroEnCadena;

    numeroEnCadena = to_string(cadenaINT);

    longitud = numeroEnCadena.length();

    if (longitud == 0) {

        return -1;
    }
    else {

        return 1;
    }
}

int verificarCadenaVacia(string cadenaSTR) {

    int longitud = 0;

    longitud = cadenaSTR.length();

    if (longitud == 0) {

        return -1;
    }
    else {

        return 1;
    }



}

int ingresoProducto(Producto array[],int n,int &pR) {

    bool nombreValidado = false;
    bool codigoValidado = false;
    bool cantidadVendida = false;

    while (nombreValidado == false) {

        cout << "Nombre:  ";
        getline(cin, array[pR].nombre);

        if (verificarCadenaVacia(array[pR].nombre) == -1) {

            mostrarMensajes(-1);
        }
        else {
            nombreValidado = true;
        }
    }
    while (codigoValidado == false) {

        string codigo;

        cout << endl << "Codigo:  ";
        getline(cin, codigo);

        if (verificarCadenaVacia(codigo) == -1) {

            mostrarMensajes(-2);
        }

        else if (verificarDigitos(codigo) == false ) {

            mostrarMensajes(-3);
        }
        else {

            int codigoValido;
            codigoValido = stoi(codigo);
            array[pR].codigo = codigoValido;
            codigoValidado = true;
        }
    }


    while (cantidadVendida == false) {

        string strCantidadVendida;

        cout << endl << "Cantidad Vendida:  ";
        getline(cin, strCantidadVendida);

        if (verificarCadenaVacia(strCantidadVendida) == -1) {

            mostrarMensajes(-2);
        }

        else if (verificarDigitos(strCantidadVendida) == false ) {

            mostrarMensajes(-3);
        }
        else {

            int intCantidadVendida = stoi(strCantidadVendida);
            array[pR].cantidadVendida = intCantidadVendida;
            cantidadVendida = true;
        }
    }

    cout << endl << "Precio Unitario:  ";
    cin >> array[pR].precioUnitario;

    if (verificarCadenaVacia(array[pR].precioUnitario) == -1) {

        mostrarMensajes(-2);
        return 0;
    }

    else if (verificarDigitos(array[pR].precioUnitario) == false ) {

        mostrarMensajes(-2);
        return 0;
    }
    cout << endl;
    pR++;
    return 1;
}

void verProducto(Producto array[], int pR) {

    if (pR == 0) {

       mostrarMensajes(1);
    }
    else {

        bool buscarProducto = true;

        while (buscarProducto == true) {

            int codigoABuscar;

            cout << endl;
            cout << "Ingresa el codigo del producto" << endl;
            cout << "-> ";
            cin >> codigoABuscar;

            if (verificarCadenaVacia(codigoABuscar) == -1) {

                mostrarMensajes(-2);
            }
            else if (verificarDigitos(codigoABuscar) == -1) {

                mostrarMensajes(-3);
            }
            else {

                for (int i = 0; i < pR; i++) {

                    if (array[i].codigo == codigoABuscar) {

                        cout << "Nombre: " << array[i].nombre << endl;
                        cout << "Codigo: " << array[i].codigo << endl;
                        cout << "Cantidad Vendida: " << array[i].cantidadVendida << endl;
                        cout << "Precio Unitario: " << array[i].precioUnitario << endl;
                        cout << endl;
                        i = pR + 1;
                    }
                    else if (i == pR - 1 && array[i].codigo != codigoABuscar) {

                        mostrarMensajes(2);
                    }
                }
            }
        }
    }
}

void mostrarEstadisticas(Producto array[], int pR) {

    Producto productoMasVendido;
    Producto aux;

    productoMasVendido.cantidadVendida = 0;
    aux.cantidadVendida = 0;

    if (pR == 0) {

        mostrarMensajes(1);
    }
    else {

        int totalVendido = 0;

        for (int i = 0; i < pR; i++) {

            totalVendido += array[i].cantidadVendida;
        }

        for (int i = 0; i < pR; i++) {

            if (array[i].cantidadVendida > productoMasVendido.cantidadVendida) {

                productoMasVendido = array[i];
            }
        }
        cout << "\t--- ESTADISTICAS ---" << productoMasVendido.nombre << endl;
        cout << "-> PRODUCTO DEL MES" << endl;
        cout << "Nombre: " << productoMasVendido.nombre << endl;
        cout << "Codigo: " << productoMasVendido.codigo << endl;
        cout << "Cantidad Vendida: " << productoMasVendido.cantidadVendida << endl;
        cout << "Precio Unitario: " << productoMasVendido.precioUnitario << endl;
        cout << "------------" << endl;
        cout << "-> PRODUCTO MAS DEFICIENTE" << endl;
        cout << "Nombre: " << array[0].nombre << endl;
        cout << "Codigo: " << array[0].codigo << endl;
        cout << "Cantidad Vendida: " << array[0].cantidadVendida << endl;
        cout << "Precio Unitario: " << array[0].precioUnitario << endl;
        cout << "------" << endl;
        cout << "Total vendido -> " << totalVendido << endl;
    }
}

void mostrarMensajes(int nMensaje) {

    /// MENSAJES DE PROGRAMA

    if (nMensaje == 0) {

        cout << "\t--- PRODUCTO REGISTRADO CON EXITO ---" << endl;
        cout << endl;
        cin.ignore();
    }
    if (nMensaje == 1) {

        cout << "ERROR: NO HAY PRODUCTOS REGISTRADOS " << endl;
        cout << endl;
    }
    else if (nMensaje == 2) {

        cout << "ERROR: CODIGO INCORRECTO O PRODUCTO INEXISTENTE" << endl;
        cout << endl;
    }


    /// MENSAJES ERRORES DE ENTRADAS

    else if (nMensaje == -1) {

        cout << "-> ERROR: INGRESA AL MENOS 1 CARACTER" << endl;
        cout << "-> INTENTA DE NUEVO" << endl;
        cout << endl;
    }
    else if (nMensaje == -2) {

        cout << "-> ERROR: INGRESA AL MENOS UN DIGITO (0-9)" << endl;
        cout << "-> INTENTA DE NUEVO" << endl;
        cout << endl;
    }
    else if (nMensaje == -3){

        cout << "-> ERROR: SOLO PUEDES INGRESAR NUMEROS (0-9)" << endl;
        cout << "-> INTENTA DE NUEVO" << endl;
        cout << endl;
    }
}
