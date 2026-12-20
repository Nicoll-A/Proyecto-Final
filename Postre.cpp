#include "Postre.h"

Postre::Postre(string nom, int numero) : Plato(nom, numero) {}

string Postre::getTipo() const {
	return "Postre";
}

void Postre::mostrarInformacion() const {
	cout << getTipo() << "\t\t" << getNombre() << "\t\t\t" << getCantidad() << endl;
}