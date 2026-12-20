#include "Comensal.h"

Comensal::Comensal(string nombre, int n) : nombre(nombre), cantidadPersonas(n) {}

string Comensal::getNombre() const {
    return nombre;
}

int Comensal::getCantidadPersonas() const {
    return cantidadPersonas;
}