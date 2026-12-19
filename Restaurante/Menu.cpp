#include "Menu.h"

Menu::Menu(double p) : precio(p) {}

double Menu::getPrecio() const {
	return precio;
}

void Menu::afegirPlato(Plato& plato) {
	platos.push_back(plato); // Guarda una referencia al plato original sin copiarlo
}

void Menu::afegirBebida(Bebida bebida) {
	bebidas.emplace_back(bebida);
}

//Implementaci�n de los m�todos para mostrar el men�

void Menu::mostrarPlatos() const {
	cout << "-------------------------------- Menu --------------------------------" << endl;
	cout << "Precio: " << precio << " euros" << endl;
	cout << "Tipo\t\t" << "Plato\t\t\t\t\t" << "Disponibilidad" << endl;
	// Bucle for para recorrer el vector de platos y llamar al m�todo mostrarInformacion
	for (const Plato& p : platos) {
		p.mostrarInformacion();
	}
}

void Menu::mostrarBebidas() const {
	for (const Bebida& b : bebidas) {
		b.mostrarInformacion();
	}
}