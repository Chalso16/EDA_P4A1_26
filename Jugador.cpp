//
// Created by cbalb on 30/04/2026.
//

#include "Jugador.h"
using namespace std;

Jugador::Jugador() : nivel(1), puntuacion_previa(0.0) {}

Jugador::Jugador(Identificador id, int niv, double punt) : identificador(id) {
    // Validación básica según los requisitos de la práctica
    nivel = (niv > 0) ? niv : 1;
    puntuacion_previa = (punt <= 5000.0) ? punt : 5000.0;
}