//
// Created by cbalb on 26/03/2026.
//

#ifndef EDA_P4A1_26_NODE_H
#define EDA_P4A1_26_NODE_H
#include <iostream>
#include <memory>
using namespace std;

template <typename T>
class Node {
private:
    T value;
    shared_ptr<Node> next;
public:
    //constructor
    Node():value(), next(nullptr){}
    Node(T vaule) {
        this->value=vaule;
        next=nullptr;
    }
    //setter
    void setValue(const T& value) {
        this->value=value;
    }
    void setNext(const shared_ptr<Node>& next) {
        this->next=make_shared<Node>(next);
    }
    //getter
    T getValue() const {
        return value;
    }
    shared_ptr<Node> getNext() const {
        return next;
    }
};


#endif //EDA_P4A1_26_NODE_H