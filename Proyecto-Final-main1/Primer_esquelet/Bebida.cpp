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

bool Bebida::reducirCantidad(int cantidad) {
	if (cantidadDisponible >= cantidad) { //Comprobante de si quedan bebidas
		cantidadDisponible -= cantidad; //Se le resta una cantidad a cantidades disponibles
		return true;
	}
	return false;
}

void Bebida::mostrarInformacion() const { // METODO PARA MOSTRAR INFO
	cout << "Bebida\t\t" << nombre << "\t\t\t\t" << cantidadDisponible << endl;
}

