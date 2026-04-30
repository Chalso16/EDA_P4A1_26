//
// Created by cbalb on 30/04/2026.
//

#include "Pila.h"
#include <stdexcept>
using namespace std;

Pila::Pila() : top(nullptr) {}

void Pila::apilar(Jugador j) {
    shared_ptr<Node> nuevo = make_shared<Node>(j);
    nuevo->sig = top;
    top = nuevo;
}

void Pila::desapilar() {
    if (!esVacia()) {
        top = top->sig;
    }
}

Jugador Pila::cima() {
    if (esVacia()) {
        throw runtime_error("La pila esta vacia");
    }
    return top->jugador;
}

bool Pila::esVacia() {
    return top == nullptr;
}