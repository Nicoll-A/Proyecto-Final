#include "Mesa.h"

Mesa::Mesa(int numero, int cap, bool estado) : numeroMesa(numero), capacidad(cap), disponible(estado){}

int Mesa::getNumeroMesa() const {
	return numeroMesa;
}

int Mesa::getCapacidad() const {
	return capacidad;
}

bool Mesa::estaDisponible() const {
	return disponible;
}

void Mesa::asignarComensal(Comensal comensal) {
	cout << endl << comensal.getNombre() << " se les ha asignado una mesa" << endl;
}

void Mesa::cobrar(int metodoPago, double total) {
	if (metodoPago == 1) {
		cout << endl << "Recibiendo pago en efectivo por importe de " << total << " euros" << endl;
		cout << "Pago realizado con exito" << endl;
	}
	else {
		cout << endl << "Autorizando el cargo, por el importe de " << total << " euros" << endl;
		cout << "Pago realizado con exito" << endl;
	}
	disponible = true;
}