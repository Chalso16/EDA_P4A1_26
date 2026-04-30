//
// Created by cbalb on 30/04/2026.
//

#ifndef EDA_P4A1_26_LISTA_H
#define EDA_P4A1_26_LISTA_H
#include "Node.h"
#include <memory>
using namespace std;

class Lista {
private:
    shared_ptr<Node> cabeza;

public:
    Lista();
    void insertarJugadorEnOrden(Jugador j);
    void mostrarRanking();
    int contarJugadores();

    // Método de acceso "get" para poder operar desde funciones externas generales
    Jugador obtenerJugador(int index);
    bool esVacia();
};
#endif //EDA_P4A1_26_LISTA_H
