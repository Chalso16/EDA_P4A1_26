//
// Created by cbalb on 30/04/2026.
//

#include "Lista.h"
#include <iostream>
#include <stdexcept>
using namespace std;

Lista::Lista() : cabeza(nullptr) {}

// Método de bajo nivel: manipulación directa de punteros sin operaciones de lista
void Lista::insertarJugadorEnOrden(Jugador j) {
    shared_ptr<Node> nuevo = make_shared<Node>(j);

    // Si está vacía o el nickname va antes que la cabeza
    if (!cabeza || cabeza->jugador.identificador.nickname > j.identificador.nickname) {
        nuevo->sig = cabeza;
        cabeza = nuevo;
    } else {
        shared_ptr<Node> actual = cabeza;
        // Avanzamos hasta encontrar la posición alfabética correcta
        while (actual->sig && actual->sig->jugador.identificador.nickname < j.identificador.nickname) {
            actual = actual->sig;
        }
        nuevo->sig = actual->sig;
        actual->sig = nuevo;
    }
}

// Método de bajo nivel: recorrido mediante punteros
void Lista::mostrarRanking() {
    shared_ptr<Node> actual = cabeza;
    int pos = 1;
    while (actual) {
        cout << pos << ". Nickname: " << actual->jugador.identificador.nickname
             << " | Equipo: " << actual->jugador.identificador.equipo
             << " | Nivel: " << actual->jugador.nivel
             << " | Puntuacion: " << actual->jugador.puntuacion_previa << endl;
        actual = actual->sig;
        pos++;
    }
}

// Método de bajo nivel: iteración interna sin utilizar operaciones básicas
int Lista::contarJugadores() {
    int contador = 0;
    shared_ptr<Node> actual = cabeza;
    while (actual) {
        contador++;
        actual = actual->sig;
    }
    return contador;
}

bool Lista::esVacia() {
    return cabeza == nullptr;
}

Jugador Lista::obtenerJugador(int index) {
    shared_ptr<Node> actual = cabeza;
    int cont = 0;
    while (actual && cont < index) {
        actual = actual->sig;
        cont++;
    }
    if (!actual) throw out_of_range("Indice fuera de rango");
    return actual->jugador;
}