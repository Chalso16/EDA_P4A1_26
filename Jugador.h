//
// Created by cbalb on 26/03/2026.
//

#ifndef EDA_P4A1_26_JUGADOR_H
#define EDA_P4A1_26_JUGADOR_H
#include <iostream>
#include "Identificador.h"
#include <stdexcept>
using namespace std;


class Jugador {
private:
    Identificador identificador;
    int nivel;
    double puntuacion_previa;
public:
    //constructor
    Jugador();
    Jugador(Identificador identificador, int nivel, double puntuacion_previa);
    //setter
    void setIdentificador(const Identificador& identificador);
    void setNivel(const int& nivel);
    void setPuntuacion_previa(const double& puntuacion_previa);
    //getter
    Identificador getIdentificador() const;
    int getNivel() const;
    double getPuntuacion_previa() const;
    friend ostream& operator<< (ostream& os, const Jugador& j);
    bool operator<(const Jugador& other) const;
};


#endif //EDA_P4A1_26_JUGADOR_H