#include "Bebida.h"

Bebida::Bebida (string nombre, int numero): nombre(nombre), cantidadDisponible(numero){}

string Bebida::getNombre()const {
	return nombre;
}

int Bebida::getCantidadDisnponible() const {
	return cantidadDisponible;
}

bool Bebida::isDisponible() const {
	return cantidadDisponible > 0; //Solo se devuelve si esta disponible
}

void Bebida::reducirCantidad() {
	cantidadDisponible--;
}

void Bebida::aumentarCantidad() {
	cantidadDisponible++;
}

void Bebida::mostrarInformacion() const { // Método para mostrar información
	cout << "Bebida\t\t" << nombre << "\t\t\t\t" << cantidadDisponible << endl;
}