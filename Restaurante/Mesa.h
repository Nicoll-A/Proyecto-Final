#pragma once
#include <iostream>
#include <vector>
#include <functional>
#include "Comensal.h"
#include "Menu.h"

class Mesa {
private:
	int numeroMesa;
	int capacidad;
	bool disponible;

public:
	Mesa(int numero, int cap, bool estado);

	int getNumeroMesa() const;

	int getCapacidad() const;

	bool estaDisponible() const;

	void asignarMesa(Comensal comensal);

	void asignarComensal(Comensal comensal);

	void cobrar(int metodoPago, double total);
};