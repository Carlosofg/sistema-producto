#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED

#include <iostream>
#include <string>
#include <cstring>
#include <cctype>

using namespace std;

struct Producto {

    string nombre;
    int codigo;
    int cantidadVendida = 99999;
    double precioUnitario = 0;
};

/// FUNCIONES GENERALES


int verificarCadenaVacia(int numeroAVerificar); // VERIFICA SI UNA CADENA ESTA VACIA
int verificarCadenaVacia(string cadenSTR); // VERIFICA SI UNA CADENA ESTA VACIA
bool verificarDigitos(int cadenaDeNumeros); // COMPRUEBA SI TODA UNA CADENA DE TEXTO ES SOLO DIGITOS NUMERICOS
bool verificarDigitos(string cadenaDeNumeros); // COMPRUEBA SI TODA UNA CADENA DE TEXTO ES SOLO DIGITOS NUMERICOS


/// FUNCIONES DEL PROGRAMA

void menuEmpresa();
void mostrarMensajes(int nMensaje);
int ingresoProducto(Producto array[],int n,int &pR);
void verProducto(Producto array[], int pR);
void mostrarEstadisticas(Producto array[], int pR);
void burbujeoMejorado(Producto array[], int n);


#endif // FUNCIONES_H_INCLUDED
