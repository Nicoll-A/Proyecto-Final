#include "Principal.h"

Principal::Principal(string nom, int numero) : Plato(nom, numero) {}

string Principal::getTipo() const {
	return "Principal";
}

void Principal::mostrarInformacion() const {
	cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
}