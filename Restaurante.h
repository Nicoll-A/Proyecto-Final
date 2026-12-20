#pragma once
#include <iostream>
#include <vector>
#include "Menu.h"
#include "Mesa.h"
using namespace std;

class Restaurante {
private:
	string nombre;
	Menu& menu;
	vector<Mesa> mesas; //Composición: Un restaurante TIENE unas mesas

public:
	Restaurante(string nom, Menu& menu);

	string getNombre() const;

	void afegirMesa(int numeroMesa, int capacidad, bool disponible);

	Mesa& asignarMesa(Comensal comensal);

	Menu& getMenu() const;
};