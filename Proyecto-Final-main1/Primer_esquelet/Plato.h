#pragma once
#include <iostream>


using namespace std;

class Plato { // Clase abstracta
private:
	string nombre;
	int cantidadDisponible;

public:
	Plato(string nom, int numero);

	string getNombre() const;

	int getCantidad() const;

	bool isDisponible() const;

	bool reducirCantidad(int cantidad = 1); //Mismo metodo que en bebida

	virtual string getTipo() const = 0;

	virtual void mostrarInformacion() const = 0;

	virtual ~Plato() {}
};