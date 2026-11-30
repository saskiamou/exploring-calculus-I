#pragma once

// DLL header file initializes functions and data members
// item to be stored per node: class
class DLL {
// private implementation - encapsulation
private:
    struct Node {
        // dataType [instance of a class], will use template
        // each node type has pointer to prv/nxt
        Node<typeName T> *prev, next;

        // parameterized Node constructor initializes variables before body
        Node<T>() : , prev(nullptr), next(nullptr) {};
    };

    Node* head;
    Node* tail;
    int size;

public:
    // class constructor/destructor
    DLL(Node<T>){
        head = NULL;
        tail = NULL;
        size = 0;

    };
    ~DLL(){};

    // DLL functions
    listAppend(list, newNode) {};
    listAppendNode(list, dataValue) {};
    listSearch(list, dataValue) {};

};