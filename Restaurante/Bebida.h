#pragma once
#include <iostream>
using namespace std;

class Bebida {
private:
	string nombre;
	int cantidadDisponible;

public:
	Bebida(string nombre, int numero);

	string getNombre() const;

	int getCantidadDisnponible() const;

	bool isDisponible() const;

	void reducirCantidad();

	void mostrarInformacion() const;

};