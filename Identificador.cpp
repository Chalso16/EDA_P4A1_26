//
// Created by cbalb on 26/03/2026.
//

#include "Identificador.h"

Identificador::Identificador():nickname(""), equipo("") {

}

Identificador::Identificador(string nickname, string equipo) {
    this->nickname=nickname;
    this->equipo=equipo;
}

void Identificador::setNickname(const string &nickanme) {
    this->nickname=nickanme;
}

void Identificador::setEquipo(const string &equipo) {
    this->equipo=equipo;
}

string Identificador::getNickname() const {
    return nickname;
}

string Identificador::getEquipo() const {
    return equipo;
}