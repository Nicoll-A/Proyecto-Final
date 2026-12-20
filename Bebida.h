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

	void aumentarCantidad(); // Devuelve una unidad al stock (cuando se cambia la bebida)

	void mostrarInformacion() const;

};