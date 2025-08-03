#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<fstream>
#include<windows.h>

#include "contactos.h"

using namespace std;

string opcion;
string nombre;
string telefono;
string email;
string info;

void iniciar_formulario_contacto() {
	system("cls");
	cout << "ASISTENTE DE CONTACTO" << endl << endl;
	cout << "Introduce el nombre del contacto: " << endl;
	cin >> nombre;
	cout << "Introduce el número de teléfono del contacto: " << endl;
	cin >> telefono;
	cout << "Introduce el email del contacto(opcional, si no tiene un email, pon un .): " << endl;
	cin >> email;
	cout << "Introduce información adicional del contacto(opcional, si no quieres, pon un .): " << endl;
	cin >> info;
	agregar_contacto(nombre, telefono, email, info);
}

void inicio() {
	system("cls");
	cout << "BIENVENIDO AL GESTOR DE CONTACTOS POR Huguini79" << endl << endl;
	cout << "Introduce una opción: " << endl << "		1) Agregar contacto" << endl << "		2) Ver contactos" << endl;
	cin >> opcion;
	if(opcion == "1") {
		iniciar_formulario_contacto();
		inicio();
	} else if(opcion == "2") {
		ver_contactos();
		inicio();
	}
}

int main() {
	inicio();
}