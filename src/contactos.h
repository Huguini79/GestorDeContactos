#ifndef CONTACTOS_H

#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<fstream>
#include<windows.h>

using namespace std;

void agregar_contacto(string nombre, string telefono, string email, string info);
void ver_contactos();

typedef struct {
	string nombre;
	string telefono;
	string email;
	string info;
} Contactos;

ofstream archivo_escribir;
ifstream archivo_leer;
Contactos contactos;

void agregar_contacto(string nombre, string telefono, string email, string info) {
	archivo_escribir.open("contactos.txt", ios_base::app);
	contactos.nombre = nombre;
	contactos.telefono = telefono;
	contactos.email = email;
	contactos.info = info;
	archivo_escribir << "Nombre: " << contactos.nombre << "	|	Teléfono: " << contactos.telefono << "	|	Email: " << contactos.email << "	|	Información: " << contactos.info << "	|" << endl;
	Sleep(500);
}

void ver_contactos() {
	archivo_leer.open("contactos.txt", ios_base::app);
	string linea;

	while (getline(archivo_leer, linea)) {
		cout << linea;
	}

	Sleep(5000);

}

#endif