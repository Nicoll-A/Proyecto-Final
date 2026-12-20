#pragma once
#include <iostream>
#include "Plato.h"

class Postre : public Plato { // Herencia de Plato
public:
	Postre(string nom, int numero);

	string getTipo() const override;

	void mostrarInformacion() const override;
};