#if !defined(_LINKEDSTACK_H_)
#define _LINKEDSTACK_H_

#include "../LinkedList/LinkedList.h"

class LinkedStack : public LinkedList
{
    public:
    LinkedStack();
    ~LinkedStack();

    void push(int e);
    int pop();
    int top();

    int peak() { return top(); }
    void randomAdd(int n);

};


#endif // _LINKEDSTACK_H_
