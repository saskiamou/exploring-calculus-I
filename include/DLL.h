#pragma once

#include "CalcLimits.h"
#include "RelatedRates.h"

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

    // t/f read argument as string "topic name" 
    string search(const string& topicName) const {
        // start at head node
        const Node* curr = head;
        while (curr != nullptr) {
            // while curr is pointing to a node, find the current 
            // node's topic (curr->topic points to that topic object) name 
            // (virtual function called on pointed topic obj) holds same topic name string value
            // 
            if (curr->topic->name() == topicName) {
                cout << "The definition of the topic you chose is: " << endl; 
                return curr->topic->about();
            }
            // move down the list(update)
            curr = curr->next;
        };
        return "Topic not found. Enter a new topic: ";
    };

    void print() const {
        // start at head
        const Node* curr = head;
        while (curr != nullptr) {
            // output the topic at current node
            // cout << curr->topic << ' ';
            cout << curr->topic->name() << '\n';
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

