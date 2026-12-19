#pragma once
#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Plato.h"
#include "Bebida.h"
#include "Comensal.h"

using namespace std;

class Pedido {
private:
	vector<reference_wrapper<Plato>> platos;
	vector<reference_wrapper<Bebida>> bebidas; // CORREGIDO A BEBIDAS
	int cantidadMenus;

public:

	Pedido();
	~Pedido();
	
	void setCantidadMenus(int cantidad) {}
	int getCantidadMenus() const {}

	bool agregarPlato(Plato& p);
	bool eliminarPlato(Plato& p);

	bool agregarBebida(Bebida& b);
	bool eliminarBebida(Bebida& b);

	void mostrarPedido() const;
	double calcularTotal(double precio) const;
	void eliminarPedido(); //añadir al uml

};
