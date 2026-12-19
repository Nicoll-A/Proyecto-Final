#pragma once
#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Plato.h"

using namespace std;

class Postre : public Plato {
public:
	Postre(string nom, int numero);

	string getTipo() const override;

	void mostrarInformacion() const override;
};

