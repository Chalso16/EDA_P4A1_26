//
// Created by cbalb on 30/04/2026.
//

#ifndef EDA_P4A1_26_JUGADOR_H
#define EDA_P4A1_26_JUGADOR_H

#include "Identificador.h"
using namespace std;

class Jugador {
public:
    Identificador identificador;
    int nivel;
    double puntuacion_previa;

    Jugador();
    Jugador(Identificador id, int niv, double punt);
};
#endif //EDA_P4A1_26_JUGADOR_H
