#pragma once
#include <iostream>

using namespace std;

class Comensal {
private:
	string nombre;
	int cantidadPersonas;

public:
	Comensal(string nombre, int n) : nombre(nombre), cantidadPersonas(n) {}

	string getNombre() const {
		return nombre;
	}

	int getCantidadPersonas() const {
		return cantidadPersonas;
	}

}; //IGUAL

