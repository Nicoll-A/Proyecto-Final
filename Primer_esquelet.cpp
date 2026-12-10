#include <iostream>
#include <vector>
#include <functional> // Para reference_wrapper

using namespace std;

class Comensal {
private:
    string nombre;
    int cantidadPersonas;

public:
    Comensal(string nombre, int n) : nombre(nombre), cantidadPersonas(n) {}

    string getNombre() const {
        return nombre;
    }

    int getCantidadPersonas() const {
        return cantidadPersonas;
    }

}; //IGUAL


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

    void mostrarInformacion() const { // METODO PARA MOSTRAR INFO
        cout << "Bebida\t\t" << nombre << "\t\t\t\t" << cantidadDisponible << endl;
    }

}; //


class Plato { // Clase abstracta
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

    // MÉTODO REDUCIR CANTIDAD

    bool isDisponible() const { // SE CREA EL MÉTODO CON CONST PARA QUE NO VARIE EL DATO
        return cantidadDisponible > 0; //MIRAR LA CANTIDAD DISPONIBLE
    }

    bool reducirCantidad(int cantidad = 1) { //SI QUEDAN CANTIDADES RETUIRN TRUE Y RESTA UNA CANTIDAD , SI NO ES EL CASO ES FALSE
        if (cantidadDisponible >= cantidad) {
            cantidadDisponible -= cantidad;
            return true;
        }

        return false;
    }

    virtual string getTipo() const = 0;

    virtual void mostrarInformacion() const = 0;

    virtual ~Plato() {}
};


class Entrante : public Plato {
public:
    Entrante(string nom, int numero) : Plato(nom, numero) {}

    string getTipo() const override {
        return "Entrante";
    }

    void mostrarInformacion() const override {
        cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
    }
};


class Principal : public Plato {
public:
    Principal(string nom, int numero) : Plato(nom, numero) {}

    string getTipo() const override {
        return "Principal";
    }

    void mostrarInformacion() const override {
        cout << getTipo() << "\t" << getNombre() << "\t\t" << getCantidad() << endl;
    }
};


class Postre : public Plato {
public:
    Postre(string nom, int numero) : Plato(nom, numero) {}

    string getTipo() const override {
        return "Postre";
    }

    void mostrarInformacion() const override {
        cout << getTipo() << "\t\t" << getNombre() << "\t\t\t" << getCantidad() << endl;
    }
};


class Pedido {
private:
    vector<reference_wrapper<Plato>> platos;
    vector<reference_wrapper<Bebida>> bebidas; // CORREGIDO A BEBIDAS
    Comensal comensal;
    //int cantidadMenus;

public:
    Pedido() : () {}

    void setCantidadMenus(int cantidad) {
        comensal = cantidad;
    }

    int getCantidadMenus() const {
        return comensal;
    }

    /*bool agregarPlato()*/

    //bool eliminarPlato()

    //bool agregarBebida()

    //bool eliminarBebida()

    //void mostrarPedido()

    //double calcularTotal()

    //void eliminarPedido()
};


class Mesa {
private:
    int numeroMesa;
    int capacidad;
    bool disponible;
    vector<reference_wrapper<Comensal>> comensal;
    Pedido pedido;

public:
    Mesa(int numero, int cap, bool estado) : numeroMesa(numero), capacidad(cap), disponible(estado) {}

    int getNumeroMesa() const {
        return numeroMesa;
    }

    int getCapacidad() const {
        return capacidad;
    }

    bool estaDisponible() const {
        return disponible;
    }

    Pedido& getPedido() {
        return pedido;
    }

    void asignarComensal(Comensal c1) {
        cout << c1.getNombre() << "Se te ha asignado una mesa" << endl;
    }

    bool cobrar() {}

    void liberarMesa() {
        if (cobrar()) {
            disponible = true;
        }
    }
};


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


class Restaurante {
private:
    string nombre;
    int aforo;
    Menu menu;
    vector<Mesa> mesas;

public:
    Restaurante(string nom, int af, Menu menu) : nombre(nom), aforo(af), menu(menu) {}

    string getNombre() const {
        return nombre;
    }

    void afegirMesa(Mesa& mesa) {
        mesas.push_back(mesa); // PUSH_BACK PARA GUARDAR LA REFERENCIA DENTRO DEL VALOR
    }

    void asignarMesa(Comensal c1) {
        for (Mesa& m : mesas) {
            if (m.estaDisponible()) {
                if (c1.getCantidadPersonas() > m.getCapacidad()) {
                    cout << "No hay mesas. Espera en la cola" << endl;
                    cout << c1.getCantidadPersonas() << endl;
                    cout << m.getCapacidad() << endl;
                }
                else {
                    m.asignarComensal(c1);
                    cout << "Mesa asignada: " << m.getNumeroMesa() << endl;
                    break;
                }

            }
        }
    }

    Menu getMenu() const {
        return menu;
    }
};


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
