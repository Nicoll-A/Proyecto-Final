#include "Restaurante.h"
#include"Menu.h"
#include"Mesa.h"

Restaurante::Restaurante(string nom, Menu& menu) : nombre(nom), menu(menu) {}

string Restaurante::getNombre() const {
	return nombre;
}

void Restaurante::afegirMesa(int numeroMesa, int capacidad, bool disponible) {
	// Se utiliza emplace_back para evitar crear copias inútiles
	// (Presentación: 5 Relaciones, cardinalidad y ciclo de vida. Diapositiva: 15)
	mesas.emplace_back(numeroMesa, capacidad, disponible);
}

Mesa& Restaurante::asignarMesa(Comensal comensal) {
	bool mesaAsignada = false; // Variable auxiliar para saber si la mesa está asignada
	//Bucle for para recorrer el vector de mesas, saber si esta disponible y asignarla de acuerdo a la capacidad
	for (Mesa& m : mesas) {
		if (m.estaDisponible() && comensal.getCantidadPersonas() <= m.getCapacidad()) {
				m.asignarComensal(comensal);
				cout << "Mesa asignada: " << m.getNumeroMesa() << endl;
				mesaAsignada = true;
				return m;
		}
	}

	if (!mesaAsignada) {
		cout << "No hay mesas para " << comensal.getCantidadPersonas() << " personas. Espera en la cola" << endl;
	}
}

Menu& Restaurante::getMenu() const {
	return menu;
}