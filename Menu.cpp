#include "Menu.h"

Menu::Menu(double p) : precio(p) {}

double Menu::getPrecio() const {
	return precio;
}

void Menu::afegirPlato(Plato& plato) {
	platos.push_back(plato); // Guarda una referencia al plato original sin copiarlo
}

void Menu::eliminarPlatosAgotados() {
	vector<reference_wrapper<Plato>> nuevaCarta;

	for (int i = 0; i < platos.size(); i++) {
		//Si el plato tiene stock, se conserva en la nueva carta
		if (platos[i].get().isDisponible()) {
			nuevaCarta.push_back(platos[i]);
		}
		else {
			//Si el stock es 0, no se copia y sale mensaje por pantalla
			cout << "Aviso: " << platos[i].get().getNombre() 
				<< " se acaba de agotar y se ha eliminado de la carta" << endl;
		}
	}

	platos = nuevaCarta;
}

void Menu::afegirBebida(Bebida bebida) {
	bebidas.emplace_back(bebida);
}

//Implementación de los métodos para mostrar el menú

void Menu::mostrarPlatos() const {
	cout << endl << "-------------------------------- Menu --------------------------------" << endl;
	cout << "Precio: " << precio << " euros" << endl;
	cout << "Tipo\t\t" << "Plato\t\t\t\t\t" << "Disponibilidad" << endl;
	// Bucle for para recorrer el vector de platos y llamar al método mostrarInformacion
	for (const Plato& p : platos) {
		p.mostrarInformacion();
	}
}

void Menu::mostrarBebidas() const {
	for (const Bebida& b : bebidas) {
		b.mostrarInformacion();
	}
}