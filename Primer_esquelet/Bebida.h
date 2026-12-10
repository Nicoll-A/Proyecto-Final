#pragma once
#include <iostream>

using namespace std;

class Bebida {
private:
	string nombre;
	int cantidadDisponible;

public:
	Bebida(string nombre, int numero) : nombre(nombre), cantidadDisponible(numero) {}

	string getNombre() const {
		return nombre;
	}

	int getCantidadDisnponible() const {
		return cantidadDisponible;
	}

	void mostrarInformacion() const { // METODO PARA MOSTRAR INFO
		cout << "Bebida\t\t" << nombre << "\t\t\t\t" << cantidadDisponible << endl;
	}

}; //

