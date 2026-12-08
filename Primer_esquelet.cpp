#include <iostream>
#include <string.h>
#include <vector>
#include <functional> //Para reference_wrapper
using namespace std;

class Restaurante {
private:
	string nombre;
	int aforo;  //Tiene sentido dejarlo, ya que no podrían entrar más clientes de los que se pueden.
	Menu menu;
	vector<Mesa> mesas; //Vector de composición
	
public:

	Restaurante(string nom, int af, Menu menu) : nombre(nom), aforo(af), menu (menu) {}

	string getNombre() const { return nombre; }

	int getAforo() const {
		return aforo;
	}

	/*bool hasAforo(){
		if (aforo<)
	}*/

	Menu getMenu() const {
		return menu;
	}

};

class Menu {
private:
	vector<Plato> platos; //Vector de composcición de platos
	vector<Bebida> bebidas; //Vector de composición de bebidas
	double precio;

public:
	Menu(double precio =16.90) {}

	double getPrecio() const {
		return precio;
	}

	void afegirPlato(Plato plato) {  //Función para añadir un plato
		platos.emplace_back(plato);
	}

	void afegirBebida(Bebida bebida) {  //Función para una bebida
		bebidas.emplace_back(bebida);
	}

	/*void mostrarPlatos() {
		for (const Plato& p : platos) {
			cout << 
		}
	}

	void mostrarBebidas() {
		for (const Bebida b : bebidas) {
			cout << "Bebida " << b.getNombre() << b.getCantidadDisnponible() << endl;
		}
	}*/

	~Menu() {}
};

class Plato {   //Clase abstracta
private:
	string nombre;
	int cantidadDisponible;

public:
	Plato(string nom, int numero) : nombre(nom), cantidadDisponible(numero) {}
	string getNombre() const {
		return nombre;
	}
	int getCantidad() const {
		return cantidadDisponible;
	}
	bool isDisponible{};
	bool reducirCantidad{};

	virtual string getTipo() = 0;
	virtual void mostrarInformacion() = 0;

	virtual ~Plato() {}

};

class Entrante : public Plato {
public:
	Entrante(string nom, int numero) : Plato(nom, numero) {}
	string getTipo() override {
		return "Entrante";
	}
	void mostrarInformacion() override {
		// cout
	}
};

class Principal : public Plato {
public:
	Principal(string nom, int numero) : Plato(nom, numero) {}
	string getTipo() override {
		return "Principal";
	}
	void mostrarInformacion() override {
		// cout
	}
};

class Postre : public Plato {
public:
	Postre(string nom, int numero) : Plato(nom, numero) {}
	string getTipo() override {
		return "Postre";
	}
	void mostrarInformacion() override {
		// cout
	}
};

class Bebida {
private:
	string nombre;
	int cantidadDisponible;

public:
	Bebida(string nombre, int numero) : nombre(nombre), cantidadDisponible(numero) {}
	string getNombre() const {
		return nombre;
	}
	int getCantidadDisnponible() const {
		return cantidadDisponible;
	}

	//void mostrarInformacion() {
	//	for (const Bebida b : bebidas) {
	//		cout << "Bebida " << b.getNombre() << b.getCantidadDisnponible() << endl;
	//	}
	//}
};

class Mesa {
private:
	int numeroMesa;
	int capacidad;
	bool disponible;
	vector<reference_wrapper<Comensal>> comensalActual;
	Pedido pedido;

public:

	Mesa(int numero, int cap) : numeroMesa(numero), capacidad(cap), disponible(true) {}

	/*int getNumeroMesa() const {
		return numeromesa;
	}*/

	int getCapacidad() const {
		return capacidad;
	}

	bool estaDisponible() const {
		return disponible;
	}

	/*Pedido& getPedido() const {
		return pedido;
	}

	bool asignarComensal()
		bool cobrar()
		void liberarMesa()*/
};

class Comensal {
private:
	string nombre;
	int cantidadPersonas;

public:
	Comensal(string nombre, int personas) : nombre(nombre), cantidadPersonas(personas) {}

	string getNombre() const {
		return nombre;
	}

	int getCantidadPersonas() const {
		return cantidadPersonas;
	}
};

class Pedido {
private:
	vector<reference_wrapper<Plato>> platos;
	vector<reference_wrapper<Plato>> platos;
	int cantidadMenus;

public:

	Pedido() : cantidadMenus(0) {}

	void setCantidadMenus(int cantidad) {
		cantidadMenus = cantidad;
	}

	int getCantidadMenus() const {
		return cantidadMenus;
	}

	/*bool agraegarPlato()*/
		////bool eliminarPlato()
		//bool agregarBebida()
		//bool eliminarBebida()


		//void mostrarPedido()
		//double calcularTotal()
		//void eliminarPedido()

};



int main() {

	//Inicialización de platos

	Entrante e1("Sopa de miso con tofu y algas", 15);
	Entrante e2("Gyozas de pollo y verduras", 20);
	Entrante e3("Ensalada de wakame con sesamo", 15);

	Principal p1("Ramen de cerdo con huevo marinado", 20);
	Principal p2("Pollo teriyaki acompañado de arroz blanco", 15);
	Principal p3("Salmon a la plancha con verduras y salsa de soja", 15);

	Postre d1("Mochis de te matcha", 15);
	Postre d2("Dorayaki relleno de chocolate", 15);
	Postre d3("Tarta de queso japonesa", 15);

	//Inicialización de bebidas

	Bebida b1("Agua", 30);
	Bebida b2("Te verde", 30);

	// Creación y asignación del menú

	Menu menu;
	menu.afegirPlato(e1); menu.afegirPlato(e2); menu.afegirPlato(e3);
	menu.afegirPlato(p1); menu.afegirPlato(p2); menu.afegirPlato(p3);
	menu.afegirPlato(d1); menu.afegirPlato(d2); menu.afegirPlato(d3);
	menu.afegirBebida(b1); menu.afegirBebida(b2);

	Restaurante r1("UDON", 50, menu); //Creación del restaurante

}