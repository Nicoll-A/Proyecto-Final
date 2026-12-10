#pragma once
#include <iostream>
#include <vector>
#include <functional>
#include "Pedido.h"
#include "Comensal.h"

class Mesa {
private:
	int numeroMesa;
	int capacidad;
	bool disponible;
	vector<reference_wrapper<Comensal>> comensal;
	Pedido pedido;

public:
	Mesa(int numero, int cap, bool estado) : numeroMesa(numero), capacidad(cap), disponible(estado) {}

	int getNumeroMesa() const {
		return numeroMesa;
	}

	int getCapacidad() const {
		return capacidad;
	}

	bool estaDisponible() const {
		return disponible;
	}

	void setPedido(Pedido& pedido) {
		pedido = pedido;
	}

	Pedido& getPedido() {
		return pedido;
	}

	void asignarComensal(Comensal c1) {
		cout << c1.getNombre() << " Se te ha asignado una mesa" << endl;
	}

	bool cobrar() {}

	void liberarMesa() {
		if (cobrar()) {
			disponible = true;
		}
	}
};

