#pragma once
#include <iostream>
#include <vector>
#include <functional>
#include "Plato.h"
#include "Bebida.h"

class Menu {
private:
	vector<reference_wrapper<Plato>> platos; // reference_wrapper para que funcione el polimorfismo (sin hacer copias)
	vector<Bebida> bebidas;
	double precio;

public:
	Menu(double p = 16.90); // Asignamos el precio

	double getPrecio() const;

	void afegirPlato(Plato& plato);

	void eliminarPlatosAgotados();

	void afegirBebida(Bebida bebida);

	void mostrarPlatos() const;

	void mostrarBebidas() const;
};