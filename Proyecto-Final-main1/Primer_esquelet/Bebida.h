#pragma once
#include <iostream>

using namespace std;

class Bebida {
private:
	string nombre;
	int cantidadDisponible;

public:
	Bebida(string nombre, int numero);

	string getNombre() const {}

	int getCantidadDisnponible() const {}

	bool isDisponible() const {}

	bool reducirCantidad(int cantidad = 1); //Se reduce la cantidad de 1 en 1

	void mostrarInformacion() const {}

}; //

