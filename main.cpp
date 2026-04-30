#include <iostream>
#include "Pila.h"
#include "Lista.h"
using namespace std;

// Función general 1: Usa operaciones básicas de la pila (cima, desapilar, esVacia) e invoca al método de lista
void crearRegistroOrdenado(Pila& pilaInscripciones, Lista& listaOficial) {
    while (!pilaInscripciones.esVacia()) {
        listaOficial.insertarJugadorEnOrden(pilaInscripciones.cima());
        pilaInscripciones.desapilar();
    }
}

// Función general 2: Usa métodos de acceso get y contarJugadores
double calcularPorcentajeBaneados(Lista& listaOficial) {
    int total = listaOficial.contarJugadores();
    if (total == 0) return 0.0;

    int baneados = 0;
    for (int i = 0; i < total; i++) {
        Jugador j = listaOficial.obtenerJugador(i);
        if (j.puntuacion_previa < 0) {
            baneados++;
        }
    }
    return (static_cast<double>(baneados) / total) * 100.0;
}

int main() {
    Pila pilaInscripciones;
    Lista listaOficial;

    // 1. Datos hardcodeados para el test (Llegaron en orden temporal y se apilan)
    pilaInscripciones.apilar(Jugador(Identificador("ZetaGamer", "TeamA"), 10, 4500));
    pilaInscripciones.apilar(Jugador(Identificador("AlphaPro", "TeamB"), 15, -100)); // Baneado
    pilaInscripciones.apilar(Jugador(Identificador("OmegaPlayer", "TeamC"), 5, 2000));
    pilaInscripciones.apilar(Jugador(Identificador("BetaTester", "TeamA"), 8, -50)); // Baneado
    pilaInscripciones.apilar(Jugador(Identificador("DeltaForce", "TeamB"), 20, 4999));

    // 2. Procesar pila y crear lista ordenada
    cout << "--- Procesando inscripciones ---" << endl;
    crearRegistroOrdenado(pilaInscripciones, listaOficial);

    // 3. Comprobar si hay datos y mostrar ranking
    if (!listaOficial.esVacia()) {
        cout << "\n--- Ranking Oficial (Orden Alfabetico) ---" << endl;
        listaOficial.mostrarRanking();
    } else {
        cout << "La lista de inscripciones esta vacia." << endl;
    }

    // 4. Procesar y mostrar el porcentaje de baneados
    double porcentaje = calcularPorcentajeBaneados(listaOficial);
    cout << "\n--- Estadisticas ---" << endl;
    cout << "Porcentaje de jugadores baneados: " << porcentaje << "%" << endl;

    return 0;
}