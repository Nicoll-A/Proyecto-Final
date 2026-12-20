#pragma once
#include <iostream>
#include "Plato.h"

class Principal : public Plato { // Herencia de Plato
public:
	Principal(string nom, int numero);

	string getTipo() const override;

	void mostrarInformacion() const override;
};