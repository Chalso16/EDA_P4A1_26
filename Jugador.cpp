//
// Created by cbalb on 26/03/2026.
//

#include "Jugador.h"

Jugador::Jugador():nivel(0), puntuacion_previa(0) {
    identificador.setEquipo("");
    identificador.setNickname("");
}

Jugador::Jugador(Identificador identificador, int nivel, double puntuacion_previa) {
    this->identificador=identificador;
    setNivel(nivel);
    setPuntuacion_previa(puntuacion_previa);
}

void Jugador::setIdentificador(const Identificador &identificador) {
    this->identificador=identificador;
}

void Jugador::setNivel(const int &nivel) {
    if (nivel<0) {
        throw invalid_argument("Nivel menor a 0");
    }
    this->nivel=nivel;
}

void Jugador::setPuntuacion_previa(const double &puntuacion_previa) {
    if (puntuacion_previa>5000) {
        throw invalid_argument("Puntuacion maxima superada");
    }
    this->puntuacion_previa=puntuacion_previa;
}

Identificador Jugador::getIdentificador() const {
    return identificador;
}

int Jugador::getNivel() const {
    return nivel;
}

double Jugador::getPuntuacion_previa() const {
    return puntuacion_previa;
}

ostream &operator<<(ostream &os,const Jugador &j) {
    os << "Id: " << j.identificador.getNickname() << " Equipo: " << j.identificador.getEquipo()
        << " Nivel: " << j.nivel << " Puntuacion_previa: " << j.puntuacion_previa;
}

bool Jugador::operator<(const Jugador& other) const {
    return identificador.getNickname() < other.identificador.getNickname();
}