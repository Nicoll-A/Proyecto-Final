#pragma once
#include <iostream>
#include "Plato.h"

class Entrante : public Plato { // Herencia de Plato
public:
	Entrante(string nom, int numero);

	string getTipo() const override;

	void mostrarInformacion() const override;
};