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

int main() {
    return 0;
}

