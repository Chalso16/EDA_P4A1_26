//
// Created by cbalb on 26/03/2026.
//

#ifndef EDA_P4A1_26_IDENTIFICADOR_H
#define EDA_P4A1_26_IDENTIFICADOR_H
#include <iostream>
using namespace std;

class Identificador {
private:
    string nickname;
    string equipo;
public:
    Identificador();
    Identificador(string nickname, string equipo);
    void setNickname(const string& nickanme);
    void setEquipo(const string& equipo);
    string getNickname() const;
    string getEquipo() const;
};


#endif //EDA_P4A1_26_IDENTIFICADOR_H