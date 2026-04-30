//
// Created by cbalb on 08/04/2026.
//

#ifndef EDA_P4A1_26_LISTA_H
#define EDA_P4A1_26_LISTA_H
#include "Node.h"


using namespace std;

template <typename T>
class Lista {
private:
    shared_ptr<Node<T>> head;
    shared_ptr<Node<T>> tail;
    int size=0;
public:
    Lista():head(nullptr){}
    bool empty() {
        if (head==nullptr) {
            return true;
        }
        return false;
    }
    void insertarJugadorEnOrden(const T& jugador) {
        shared_ptr<Node<T>> nuevo = make_shared<Node<T>>(jugador);

        if (!head || jugador < head->value) {
            nuevo->next = head;
            head = nuevo;
            return;
        }

        shared_ptr<Node<T>> actual = head;
        while (actual->next && actual->next->value < jugador) {
            actual = actual->next;
        }

        nuevo->next = actual->next;
        actual->next = nuevo;
    }

};



#endif //EDA_P4A1_26_LISTA_H
