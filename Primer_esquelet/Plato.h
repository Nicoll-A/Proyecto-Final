#pragma once
#include <iostream>

using namespace std;

class Plato { // Clase abstracta
private:
	string nombre;
	int cantidadDisponible;

public:
	Plato(string nom, int numero) : nombre(nom), cantidadDisponible(numero) {}

	string getNombre() const {
		return nombre;
	}

	int getCantidad() const {
		return cantidadDisponible;
	}

	// MÉTODO REDUCIR CANTIDAD

	bool isDisponible() const { // SE CREA EL MÉTODO CON CONST PARA QUE NO VARIE EL DATO
		return cantidadDisponible > 0; //MIRAR LA CANTIDAD DISPONIBLE
	}

	bool reducirCantidad(int cantidad = 1) { //SI QUEDAN CANTIDADES RETUIRN TRUE Y RESTA UNA CANTIDAD , SI NO ES EL CASO ES FALSE
		if (cantidadDisponible >= cantidad) {
			cantidadDisponible -= cantidad;
			return true;
		}

		return false;
	}

	virtual string getTipo() const = 0;

	virtual void mostrarInformacion() const = 0;

	virtual ~Plato() {}
};