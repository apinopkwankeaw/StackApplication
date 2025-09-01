#if !defined(_CHAINNODE_H_)
#define _CHAINNODE_H_
#include <iostream>


class ChainNode
{
public:
int element;
ChainNode *next;
    /* data */
public:
    ChainNode(int e = 0, ChainNode *p = NULL);
   
};




#endif // _CHAINNODE_H_
