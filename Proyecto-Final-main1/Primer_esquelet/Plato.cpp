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

bool Plato::reducirCantidad(int cantidad) {
	if (cantidadDisponible >= cantidad) { 
		cantidadDisponible -= cantidad; 
		return true;
	}
	return false;
}

Plato::~Plato() {}