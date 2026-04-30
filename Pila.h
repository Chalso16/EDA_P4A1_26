//
// Created by cbalb on 26/03/2026.
//

#ifndef EDA_P4A1_26_PILA_H
#define EDA_P4A1_26_PILA_H
#include "Node.h"
#include "Jugador.h"
#include <stdexcept>

template <typename T>
class Pila {
private:
    shared_ptr<Node<T>> head;
    int size=0;
    //funcion privada print
    void printPriv(const shared_ptr<Node<T>>& x) {
        if (x->next==nullptr) {
            return;
        }
        cout << head->value << " ";
        printPriv(x);
    }
public:
    Pila(): head(nullptr){}
    bool empty() const {
        if (head==nullptr) {
            return true;
        }
        return false;
    }
    void push(const T& value) {
        shared_ptr<Node<T>> nuevo = make_shared<Node<T>>(value);
        nuevo->next=head;
        head=nuevo;
        size++;
    }
    T pop(){
        if (empty()) {
            throw runtime_error("La pila esta vacia");
        }
        T tempValue = head->value;
        head = head->next;
        size--;
        return tempValue;
    }
    void print() const {
        cout << "The list consists of: ";
        printPriv(head);
        cout << endl;
    }

};


#endif //EDA_P4A1_26_PILA_H