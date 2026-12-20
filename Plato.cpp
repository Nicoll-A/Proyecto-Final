#include "Plato.h"

Plato::Plato(string nom, int numero) : nombre(nom), cantidadDisponible(numero){}

string Plato::getNombre() const {
	return nombre;
}

int Plato::getCantidad() const {
	return cantidadDisponible;
}

bool Plato::isDisponible() const {
	return cantidadDisponible > 0;
}

void Plato::reducirCantidad() {
	cantidadDisponible--;
}