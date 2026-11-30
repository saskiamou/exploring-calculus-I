#pragma once

// DLL header file initializes functions and data members
// item to be stored per node: class
template<typename T>
class DLL {
// private implementation - encapsulation
private:
    struct Node {
        // dataType [instance of a class], will use template
        // each node type has pointer to prv/nxt
        //Node<typeName T> *prev, next;

        // parameterized Node constructor initializes variables before body
        //Node<T>() : , prev(nullptr), next(nullptr) {};
    };
    Node* head = nullptr;
    Node* tail = nullptr;
    int size = 0;


public:
    // class constructor/destructor
    DLL(){
    };
    ~DLL(){};

    // DLL functions
    /*
    listAppend(list, newNode) {};
    listAppendNode(list, dataValue) {};
    listSearch(list, dataValue) {};
    */

};