#pragma once
#include <iostream>
#include "CalcLimits.h"
#include "RelatedRates.h"
using namespace std;
// DLL header file initializes functions and data members
// item to be stored per node: class
template<typename T>
class DLL {
// private implementation - encapsulation
private:
    struct Node {
        // dataType [instance of a class], will use template
       /* Node<T>() : , prev(nullptr), next(nullptr) {};
       */
        T topic;
        
        // each node type has pointer to prv/nxt
        Node* prev = nullptr;
        Node* next = nullptr;
        //Node<typeName T> *prev, next;

        // parameterized Node constructor initializes variables before body
    };

    Node* head = nullptr;
    Node* tail = nullptr;
    int size = 0;


public:
    // class constructor/destructor
    DLL(){};
    ~DLL(){};

    // append the pointer of topic type T into the node
    void append(const T& topic) {
        Node* newNode = new Node{topic};
        if (tail == nullptr) {
            head = newNode;
        }
        else {
            tail->next = newNode;
        }
        newNode->prev = tail;
        tail = newNode;
        size++;
    };

    void print() const {
        // start at head
        const Node* curr = head;
        while (curr != nullptr) {
            // output the topic at current node
            // cout << curr->topic << ' ';
            std::cout << curr->topic->name() << '\n';
            curr->topic->print();
            // set the next node as current (moves down list)
            curr = curr->next;
        }

        cout << "\n";
    };

    // DLL functions
    /*
    listAppend(list, newNode) {};
    listAppendNode(list, dataValue) {};
    listSearch(list, dataValue) {};
    */

};

