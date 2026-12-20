#include "Entrante.h"

Entrante::Entrante(string nom, int numero) : Plato(nom, numero) {}

string Entrante::getTipo() const {
	return "Entrante";
}

void Entrante::mostrarInformacion() const {
	cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
}