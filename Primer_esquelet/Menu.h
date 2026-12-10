#pragma once
#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Plato.h"
#include "Bebida.h"

using namespace std;

class Menu {
private:
	vector<reference_wrapper<Plato>> platos; //CAMBIO A REFERENCE WRAPPED PARA QUE FUNCIONE EL POLIMORFISMO SIN PUNTEROS
	vector<Bebida> bebidas;
	double precio;

public:
	Menu(double p = 16.90) : precio(p) {} //SE ASIGNA DIRECTAMENTE EL PRECIO

	double getPrecio() const {
		return precio;
	}

	void afegirPlato(Plato& plato) { // Función para añadir un plato || & PARA RECIBIR EL OBJETO DESDE EL MAIN DIRECTAMENTE
		platos.push_back(plato); // PUSH_BACK PARA GUARDAR LA REFERENCIA DENTRO DEL VALOR
	}

	void afegirBebida(Bebida bebida) { // Función para añadir una bebida
		bebidas.emplace_back(bebida);
	}

	//IMPLEMENTACION DE LOS METODOS PARA MOSTRAR EL MENU

	void mostrarPlatos() const {
		cout << "Menu " << " Precio: " << precio << " euros" << endl;

		cout << "Tipo\t\t" << "Plato\t\t\t\t\t" << "Disponibilidad" << endl;
		for (const Plato& p : platos) {
			p.mostrarInformacion();
		}
	}

	void mostrarBebidas() const {
		for (const Bebida& b : bebidas) {
			b.mostrarInformacion();
		}
	}

	~Menu() {}
};
