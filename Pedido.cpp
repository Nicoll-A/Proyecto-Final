#include "Pedido.h"

Pedido ::Pedido(){}

bool Pedido::agregarPlato(Plato& p) {
	if (p.isDisponible()) { //Si queda stock reduce la cantidad y lo agrega al vector con push_back
		p.reducirCantidad();
		platos.push_back(p);
		cout << "Agregado con exito" << endl;
		return true;
	}
	else {
		cout << "No queda stock de (" << p.getNombre() << ")" << endl;
		return false;
	}
}

bool Pedido::agregarBebida(Bebida& b) {
	if (b.isDisponible()) { //Si queda stock reduce la cantidad y lo agrega al vector con push_back
		b.reducirCantidad();
		bebidas.push_back(b);
		cout << "Agregado con exito" << endl;
		return true;
	}
	else {
		cout << "No queda stock de " << b.getNombre() << endl;
		return false;
	}
}

void Pedido::cambiarBebida(int numeroComensal, Bebida& nueva) {
	// Comprobar que queda stock de la bebida nueva
	if (!nueva.isDisponible()) {
		cout << "No queda stock de " << nueva.getNombre() << endl;
		return;
	}

	Bebida& antigua = bebidas[numeroComensal - 1];        // Bebida que había pedido el comensal incialmente
	antigua.aumentarCantidad();                        // La bebida antigua vuelve al stock
	nueva.reducirCantidad();                           // Se gasta una unidad de la nueva
	bebidas[numeroComensal - 1] = nueva;                   // Se sustituye en el pedido
	cout << "Bebida cambiada con exito" << endl;
}

void Pedido::mostrarPedido(const Comensal& comensal) const {
	cout << endl << "Resumen del Pedido para (" << comensal.getCantidadPersonas() << " menus)" << endl;

	for (const Plato& p : platos) {
		p.mostrarInformacion();
	}
	for (const Bebida& b : bebidas) {
		b.mostrarInformacion();
	}
}

double Pedido::calcularTotal(double precioMenu, const Comensal& comensal) const { 
	return precioMenu * comensal.getCantidadPersonas();
}

Pedido::~Pedido() {
	cout << endl << "[-Pedido] Pedido destruido" << endl;
}