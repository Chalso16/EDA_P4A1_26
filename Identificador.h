//
// Created by cbalb on 30/04/2026.
//

#ifndef EDA_P4A1_26_IDENTIFICADOR_H
#define EDA_P4A1_26_IDENTIFICADOR_H

#include <string>
using namespace std;

class Identificador {
public:
    string nickname;
    string equipo;

    Identificador();
    Identificador(string nick, string eq);
};
#endif //EDA_P4A1_26_IDENTIFICADOR_H
