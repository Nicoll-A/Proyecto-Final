#include "Pedido.h"

Pedido ::Pedido() : cantidadMenus(0){}
Pedido::~Pedido(){}

void Pedido::setCantidadMenus(int cantidad) 
{
	cantidadMenus = cantidad;
}

int Pedido::getCantidadMenus() const {
	return cantidadMenus;
}

//AÑADIR PLATo

bool Pedido::agregarPlato(Plato& p) {
	if (p.isDisponible() == false) { //Pregunta de si queda stock, si es false se devuelve mensaje de que no hay stock
		cout << "No queda stock de" << p.getNombre()<< endl;
		return false;
	}
	//En el caso de que quede stock se reduce una cantidad del stock y se modifica el plato
	p.reducirCantidad(1);
	platos.push_back(p);
	return true;
}


	bool Pedido::eliminarPlato(Plato & p) {
		vector<reference_wrapper<Plato>> nuevaLista; //Sirve como hoja en blanco, auxiliar (PDF ATENEA 5 Relacions cardinalitat cicle vida)
		bool eliminado = false; //comprobante

		for (int i = 0; i < platos.size(); i++) { //recorre la lista de platos
			if (platos[i].get().getNombre() == p.getNombre() && eliminado == false) {
				eliminado = true;
			}
			else {
				nuevaLista.push_back(platos[i]);
			}
		}
		platos = nuevaLista;
		return eliminado;
	}

bool Pedido::agregarBebida(Bebida& b) {
	if (b.isDisponible() == false) {
			cout << "No queda stock de" << b.getNombre() << endl;
			return false;
	}
	b.reducirCantidad(1);
	bebidas.push_back(b);
	return true;
}

bool Pedido::eliminarBebida(Bebida& b) {
	vector<reference_wrapper<Bebida>> nuevaLista; //Sirve como hoja en blanco, auxiliar (PDF ATENEA 5 Relacions cardinalitat cicle vida)
	bool eliminado = false; //comprobante

	for (int i = 0; i < bebidas.size(); i++) { //recorre la lista de platos
		if (bebidas[i].get().getNombre() == b.getNombre() && eliminado == false) {
			eliminado = true;
		} // comprueba si el plato que se quiere eliminar esta eliminado o no 
		else {
			nuevaLista.push_back(bebidas[i]);
		}
	}
	bebidas = nuevaLista;
	return eliminado;
}

void Pedido::mostrarPedido() const { 
	cout << "\n Resumen del Pedido para " << cantidadMenus << " menus)" << endl; 
		
	for (const Plato& p : platos) { 
		p.mostrarInformacion(); 
	} 
	for (const Bebida& b : bebidas) { 
		b.mostrarInformacion(); 
	}
} 

double Pedido::calcularTotal(double precioMenu) const { 
	return cantidadMenus * precioMenu; 
} 
void Pedido::eliminarPedido() { 
	platos.clear(); 
	bebidas.clear(); 
	cantidadMenus = 0; 
}

