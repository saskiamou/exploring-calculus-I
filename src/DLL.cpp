#include "DLL.h"
#include "Node.h"
#include <iostream>

using namespace std;

template <class T> 
class DLL {
    // Nodes of type class T
    Node<T> *head, tail;

public:
    DLL(T arg) {
        head = NULL;
        tail = NULL;
    }

  ~DLL() {}
}