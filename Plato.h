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

	void reducirCantidad();

	// Métodos virtuales puros (= 0) que hacen que Plato se convierta en una clase abstracta
	// Cada clase derivada debe proporcionar su propia implementación

	virtual string getTipo() const = 0;

	virtual void mostrarInformacion() const = 0;
};