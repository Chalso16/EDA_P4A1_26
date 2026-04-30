//
// Created by cbalb on 30/04/2026.
//

#ifndef EDA_P4A1_26_PILA_H
#define EDA_P4A1_26_PILA_H
#include "Node.h"
#include <memory>
using namespace std;

class Pila {
private:
    shared_ptr<Node> top;

public:
    Pila();
    void apilar(Jugador j);
    void desapilar();
    Jugador cima();
    bool esVacia();
};
#endif //EDA_P4A1_26_PILA_H
