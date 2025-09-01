#if !defined(_LINKEDLIST_H)
#define _LINKEDLIST_H
#include "../ChainNode/ChainNode.h"

class LinkedList
{
   
private:
    ChainNode *firstNode;
    int curSize; 
    bool isFull();    
       
    
public:
    LinkedList(); 
    ~LinkedList();           
    bool isEmpty(); 
    int size();     
    int indexOf(int e); 
    int get(int i);  
    void set(int i, int e);  
    int remove(int i);  
    void add(int i, int e);     
    void display();     
    void clear();     
    int min();     
    int max();     
    int oddCount();
    int evenCount();
    float sum();     
    float mean();
    void sort();
    void randomAdd(int n);   
};

#endif 
