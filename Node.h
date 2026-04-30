//
// Created by cbalb on 30/04/2026.
//

#ifndef EDA_P4A1_26_NODE_H
#define EDA_P4A1_26_NODE_H
#include "Jugador.h"
#include <memory>
using namespace std;

class Node {
public:
    Jugador jugador;
    shared_ptr<Node> sig;

    Node(Jugador j);
};

#endif //EDA_P4A1_26_NODE_H
