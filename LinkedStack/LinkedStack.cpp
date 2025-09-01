#include <iostream>
#include "LinkedStack.h"

LinkedStack::LinkedStack()
    : LinkedList()
{

}

LinkedStack::~LinkedStack()
{

}

void LinkedStack::push(int e)
{
    add(0, e);
}

int LinkedStack::pop()
{
    return remove(0);
}

int LinkedStack::top()
{
   return get(0);
}

void LinkedStack::randomAdd(int n)
{
    int N = 100;
    for(int i = 0; i<n;i++)
    add(0,rand()%N);
}
