#pragma once
#include <iostream>
#include <vector>
#include <functional>
#include "Plato.h"
#include "Bebida.h"
#include "Comensal.h"

class Pedido {
private:
	vector<reference_wrapper<Plato>> platos;
	vector<reference_wrapper<Bebida>> bebidas;

public:
	Pedido();

	bool agregarPlato(Plato& p);

	bool agregarBebida(Bebida& b);

	void cambiarBebida(int numeroMenu, Bebida& nueva); // Cambia la bebida de un menú por otra

	void mostrarPedido(const Comensal& comensal) const;

	double calcularTotal(double precio, const Comensal& comensal) const;

	~Pedido();
};