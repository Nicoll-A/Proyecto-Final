#pragma once
#include <iostream>
using namespace std;

class Comensal {
private:
	string nombre;
	int cantidadPersonas;

public:
	Comensal(string nombre, int n);

	string getNombre() const;

	int getCantidadPersonas() const;
};