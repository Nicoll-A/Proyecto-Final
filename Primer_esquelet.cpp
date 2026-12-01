#include <iostream>
#include <string.h>
#include <vector>
#include <functional> //Para reference_wrapper
using namespace std;

class Menu {
private:
    vector<reference_wrapper<Plato>>platos; //Vector de platos
    vector<reference_wrapper<Bebida>>bebidas; //Vector de bebidas
    double precio;

public:
    Menu() {}
    double getPrecio() const {
        return precio;
    }
    ~Menu() {}
};

class Plato {  //Clase abstracta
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
    bool isDisponible { };
    bool reducirCantidad{};

    virtual string getTipo() = 0;
    virtual void mostrarInformacion() = 0;

    virtual ~Plato() {}

};

class Entrante : public Plato {
public:
    Entrante(string nom, int numero): Plato(nom, numero) {}
    string getTipo() override {
        return "Entrante";
    }
    void mostrarInformacion() override {
        // cout
    }
};

class Principal : public Plato {
public:
    Principal(string nom, int numero): Plato(nom, numero) {}
    string getTipo() override {
        return "Principal";
    }
    void mostrarInformacion() override {
        // cout
    }
};  

class Postre : public Plato {
public:
    Postre(string nom, int numero): Plato(nom, numero) {}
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
    Bebida(string nombre, int numero): nombre(nombre), cantidadDisponible(numero) {}
    string getNombre() {
        return nombre;
    }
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

    bool agraegarPlato()
    bool eliminarPlato()
    bool agregarBebida()
    bool eliminarBebida()


    void mostrarPedido()
    double calcularTotal()
    void eliminarPedido()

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

    int getNumeroMesa() const {
        return numeromesa;
    }

    int getCapacidad() const {
        return capacidad;
    }

    bool estaDisponible() const {
        return disponible;
    }

    Pedido& getPedido() const {
        return pedido;
    }

    bool asignarComensal()
    bool cobrar()
    void liberarMesa()
};

class Restaurant {
private:
    string nombre;
    int aforo;
    Menu menu;
    vector<reference_wrapper<Mesa>> mesas;

public: 

    Restaurante(string nom, int af) : nombre(nom), aforo(af) {} 

    string getNombre() const {
        return nombre;
    }
    
    int getAforo() const {
        return aforo;
    }

    Menu& getMenu() const {
        return menu;
    }

    void mostrarMesasDisponibles()
    int buscarMesa()

};

int main() {
    return 0;
}

