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
	Comensal comensal;
	//int cantidadMenus;

public:

	explicit Pedido() : comensal(comensal) {}
	
	//void setCantidadMenus(int cantidad) {
	//	comensal = cantidad;
	//}

	int getCantidadMenus() const {
		return comensal.getCantidadPersonas();
	}

	/*bool agregarPlato()*/

	//bool eliminarPlato()

	//bool agregarBebida()

	//bool eliminarBebida()

	//void mostrarPedido()

	//double calcularTotal()

	//void eliminarPedido()
};
