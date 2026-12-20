#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper
#include "Restaurante.h"
#include "Menu.h"
#include "Entrante.h"
#include "Principal.h"
#include "Postre.h"
#include "Bebida.h"
#include "Mesa.h"
#include "Comensal.h"
#include "Pedido.h"
using namespace std;

void agregarAlPedido(Pedido& pedido, Menu& menu, int opcion, vector<reference_wrapper<Plato>> platos) {
	// Variable auxiliar. Agrega el plato al vector según la opción y si es exitoso el bool es true
	bool agregado = pedido.agregarPlato(platos[opcion - 1]);
	// En el caso de que no este agregado el plato, lo vuelve a preguntar
	if (!agregado) {
		cout << "Elija otra opcion" << endl;
		cin >> opcion;
		pedido.agregarPlato(platos[opcion - 1]);
	}

	//Comprobar si algún plato se ha quedado a 0 y lo elimina del menú
	menu.eliminarPlatosAgotados();
}

int main() {
	
		// Inicialización de platos

		Entrante e1("1. Sopa de miso con tofu y algas", 2);
		Entrante e2("2. Gyozas de pollo y verduras", 15);
		Entrante e3("3. Ensalada de wakame con sesamo", 15);

		Principal p1("1. Ramen de cerdo con huevo marinado", 3);
		Principal p2("2. Pollo teriyaki con arroz blanco", 15);
		Principal p3("3. Salmon a la plancha con verduras", 15);

		Postre d1("1. Mochis de te matcha", 15);
		Postre d2("2. Dorayaki relleno de chocolate", 15);
		Postre d3("3. Tarta de queso japonesa", 4);

		// Inicialización de bebidas

		Bebida b1("1. Agua", 30);
		Bebida b2("2. Te verde", 30);

		// Creación y asignación de platos en el menú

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

		Restaurante restaurante("Shun", menu);

		// Creación mesas y asignación de mesas al restaurante

		restaurante.afegirMesa(1, 2, false);
		restaurante.afegirMesa(2, 4, true);
		restaurante.afegirMesa(3, 5, false);
		restaurante.afegirMesa(4, 5, true);
		restaurante.afegirMesa(5, 8, true);

		// Inicio del programa

		cout << "Bienvenido a " << restaurante.getNombre() << endl;
		cout << "Cuantas personas seran?" << endl;
		int numeroPersonas;
		cin >> numeroPersonas;
		Comensal comensal("Clara", numeroPersonas);

		// En asignarMesa, se retorna la mesa para que  más adelante se pueda acceder a sus métodos. Es referencia
		// para no utilizar una copia
		Mesa& mesa = restaurante.asignarMesa(comensal);
		
		restaurante.getMenu().mostrarPlatos();
		restaurante.getMenu().mostrarBebidas();
		
		//Se crean vectores vacios de cada clase derivada y de bebida, para inicializar los vectores de cada tipo

		vector<reference_wrapper<Plato>> entrantes = { e1, e2, e3 };
		vector<reference_wrapper<Plato>> principales = { p1, p2, p3 };
		vector<reference_wrapper<Plato>> postres = { d1, d2, d3 };
		vector<reference_wrapper<Bebida>> bebidas = { b1, b2 };

		{
			Pedido pedido;

			int opcion;

			// Bucle para tomar el pedido por cada persona
			for (int i = 0; i < numeroPersonas; i++) {
				cout << endl << "----- Menu " << i + 1 << " -----" << endl;

				cout << "Entrante (1-3): ";
				cin >> opcion;
				agregarAlPedido(pedido, menu,  opcion, entrantes);

				cout << "Principales (1-3): ";
				cin >> opcion;
				agregarAlPedido(pedido, menu, opcion, principales);

				cout << "Postre (1-3): ";
				cin >> opcion;
				agregarAlPedido(pedido, menu, opcion, postres);

				cout << "Bebida (1-2): ";
				cin >> opcion;
				bool agregado = pedido.agregarBebida(bebidas[opcion - 1]);
				if (!agregado) {
					cout << "Elija otra opcion" << endl;
					cin >> opcion;
					pedido.agregarBebida(bebidas[opcion - 1]);
				}
			}

			pedido.mostrarPedido(comensal);

			// Cambiar la bebida de un comensal
			int cambiar;
			cout << endl << "Desea cambiar alguna bebida? (1 = si, 0 = no):" << endl;;
			cin >> cambiar;
			if (cambiar == 1) {
				int numeroComensal;
				cout << endl << "De que comensal (1-" << numeroPersonas << ")?" << endl;
				cin >> numeroComensal;
				cout << endl << "Nueva bebida (1-2):" << endl;
				cin >> opcion;
				// Se comprueba que exite el comensal y la bebida antes de cambiarla
				if (numeroComensal >= 1 && numeroComensal <= numeroPersonas && opcion >= 1 && opcion <= 2) {
					pedido.cambiarBebida(numeroComensal, bebidas[opcion - 1]);
					pedido.mostrarPedido(comensal);
				}
				else {
					cout << "Opcion no valida" << endl;
				}
			}

			cout << endl << "Desea pagar con efectivo o tarjeta?" << endl;
			int metodoPago;
			cout << "1. Efectivo" << endl;
			cout << "2. Tarjeta" << endl;
			cin >> metodoPago;
			double total = pedido.calcularTotal(restaurante.getMenu().getPrecio(), comensal);
			mesa.cobrar(metodoPago, total);
		}

		// Para comprobar que se elimino el plato que no queda en stock del menú
		// restaurante.getMenu().mostrarPlatos();
		// restaurante.getMenu().mostrarBebidas();

	return 0;
}