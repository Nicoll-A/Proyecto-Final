#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Entrante.h"
#include "Principal.h"
#include "Postre.h"
#include "Bebida.h"
#include "Menu.h"
#include "Restaurante.h"
#include "Mesa.h"
#include "Comensal.h"
#include "Mesa.h"

using namespace std;

int main() {

	// Inicialización de platos

	Entrante e1("Sopa de miso con tofu y algas", 15);
	Entrante e2("Gyozas de pollo y verduras", 20);
	Entrante e3("Ensalada de wakame con sesamo", 15);

	Principal p1("Ramen de cerdo con huevo marinado", 20);
	Principal p2("Pollo teriyaki con arroz blanco", 15);
	Principal p3("Salmon a la plancha con verduras", 15);

	Postre d1("Mochis de te matcha", 15);
	Postre d2("Dorayaki relleno de chocolate", 15);
	Postre d3("Tarta de queso japonesa", 15);

	// Inicialización de bebidas

	Bebida b1("Agua", 30);
	Bebida b2("Te verde", 30);

	// Creación y asignación del menú

	Menu menu;

	menu.afegirPlato(e1);
	menu.afegirPlato(e2);
	menu.afegirPlato(e3);

	menu.afegirPlato(p1);
	menu.afegirPlato(p2);
	menu.afegirPlato(p3);

	menu.afegirPlato(d1);
	menu.afegirPlato(d2);
	menu.afegirPlato(d3);

	menu.afegirBebida(b1);
	menu.afegirBebida(b2);

	// Creación del restaurante

	Restaurante restaurante("X", 50, menu);

	// Creación mesas

	Mesa m1(1, 5, false);
	Mesa m2(2, 5, true);
	Mesa m3(3, 5, false);
	Mesa m4(4, 5, false);
	Mesa m5(5, 8, true);

	restaurante.afegirMesa(m1);
	restaurante.afegirMesa(m2);
	restaurante.afegirMesa(m3);
	restaurante.afegirMesa(m4);
	restaurante.afegirMesa(m5);

	// Pruebas por consola

	cout << "BIENVENIDO A " << restaurante.getNombre() << endl;
	cout << "Cuantas personas seran?" << endl;
	int numero;
	cin >> numero;
	Comensal c1("Clara", numero);
	// Sigue asignar mesa
	// 1. Debe estar disponible
	// 2. Cumplir con la cantidad de personas que se pueden sentar
	restaurante.asignarMesa(c1);


	restaurante.getMenu().mostrarPlatos();
	restaurante.getMenu().mostrarBebidas();

	return 0;
}