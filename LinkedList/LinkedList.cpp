#include <iostream>
#include "LinkedList.h"
#include <cstdlib>

using namespace std;

bool LinkedList::isFull()
{
  ChainNode *p = new ChainNode;
  bool returnBool = p == NULL ? true : false;
  if(!returnBool)
    delete p;

  return returnBool;
}

bool LinkedList::isEmpty()
{
  return firstNode->element == 0;
}

LinkedList::LinkedList()
{

  firstNode = new ChainNode(0, NULL);
}

LinkedList::~LinkedList()
{
  ChainNode *p = firstNode;
  while (p != NULL)
  {
    ChainNode *n = p->next;
    delete p;
    p = n;
  }
}

int LinkedList::size()
{
  return firstNode->element;
}

int LinkedList::indexOf(int e)
{

  ChainNode *p = firstNode->next;
  for (int i = 0; i < firstNode->element; i++, p = p->next)
  {
    if (e == p->element)
      return i;
  }
  return -1;
}

int LinkedList::get(int i)
{
  if (firstNode->element == 0)
    return -1;
  if (i >= 0 && i < firstNode->element)
  {
    ChainNode *p = firstNode->next;
    for (int j = 0; j < i; j++)
    {
      p = p->next;
    }
    return p->element;
  }
  return -1;
}

void LinkedList::set(int i, int e)  
{
  if (firstNode->element == 0)
  {
    cerr << "Error don't have index " << i << " in list" << endl;
    return;
  }
  if (i >= 0 && i < firstNode->element)
  {
    ChainNode *p = firstNode->next;
    for (int j = 0; j < i; j++)
    {
      p = p->next;
    }
    p->element = e;
  }
  else
  {
    cerr << "Error don't have index " << i << " in list" << endl;
  }
}

int LinkedList::remove(int i)
{
  if (firstNode->element == 0)
  {
    cout << "Error don't have index " << i << " in list" << endl;
    return -1;
  }
  ChainNode *p = firstNode;
  int valueRemove;
  if (i >= 0 && i < firstNode->element)
  {
    for (int j = 0; j < i; j++)
    {
      p = p->next;
    }
    ChainNode *q = p->next;
    valueRemove = q->element;
    ChainNode *r = q->next;
    delete q;
    p->next = r;
    firstNode->element--;
  }
  else
    return -1;
  return valueRemove;
}

void LinkedList::add(int i, int e)
{

  if (isFull())
  {
    cerr << "Error: Memory is full" << endl;
    return;
  }

  if (i < 0)
  {
    cerr << "Warning: " << i << "  is under lower bound" << endl;
    cout << "Message: Index is changed to 0" << endl;
    i = 0;
  }
  else if (i > firstNode->element)
  {
    cerr << "Warning: " << i << " is under upper bound" << endl;
    cout << "Message: Index is changed to " << firstNode->element << endl;
    i = firstNode->element;
  }
  ChainNode *p = firstNode;
  for (int j = 0; j < i; j++)
    p = p->next;
  ChainNode *q = new ChainNode(e, p->next);
  p->next = q;
  firstNode->element++;
}

void LinkedList::display()
{
  if (firstNode->element == 0)
  {
    cout << "{} size: " << firstNode->element << endl;
    return;
  }
  cout << "{ ";
  ChainNode *p = firstNode->next;
  for (int i = 0; i < firstNode->element; i++, p = p->next)
  {
    cout << p->element;
    if (i < firstNode->element - 1)
      cout << ", ";
    else
      cout << " } ";
  }
}

int LinkedList::min()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return -1;
  }
  ChainNode *p = firstNode->next;
  int min = firstNode->next->element;
  for (int i = 1; i < firstNode->element; i++)
  {
    p = p->next;
    if (min > p->element)
      min = p->element;
  }
  return min;
}

int LinkedList::max()
{
  if(isEmpty()){
    cout << "List Empty" <<endl;
    return -1;
  }
  ChainNode *p = firstNode->next;
  int max = firstNode->next->element;
  for (int i = 1; i < firstNode->element; i++)
  {
    p = p->next;
    if (max < p->element)
      max = p->element;
  }
  return max;
}

void LinkedList::clear()
{
  ChainNode *p = firstNode->next;
  while (p != NULL)
  {
    ChainNode *n = p->next;
    delete p;
    firstNode->element--;
    p = n;
  }
  firstNode->next = NULL;
}

int LinkedList::oddCount()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return -1;
  }
  int count = 0;
  ChainNode *p = firstNode;
  for (int i = 0; i < firstNode->element; i++)
  {
    p = p->next;
    if (p->element % 2 == 1)
      count++;
  }

  return count;
}

int LinkedList::evenCount()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return -1;
  }
  int count = 0;
  ChainNode *p = firstNode;
  for (int i = 0; i < firstNode->element; i++)
  {
    p = p->next;
    if (p->element % 2 == 0)
      count++;
  }

  return count;
}

float LinkedList::sum()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return -1;
  }
  float sum = 0;
  ChainNode *p = firstNode;
  for (int i = 0; i < firstNode->element; i++)
  {
    p = p->next;
    sum += p->element;
  }
  return sum;
}

float LinkedList::mean()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return -1; 
  }
  return sum() / firstNode->element;
}

void LinkedList::sort()
{
  if(isEmpty()){
    cout << "List Empty" << endl;
    return;
  }
    ChainNode *p = firstNode->next;
    for (int i = 0; i < firstNode->element - 1; i++, p = p->next)
    {
      ChainNode *k = p;
      for (int j = i + 1; j < firstNode->element; j++, k = k->next)
      {
        ChainNode *q = k->next;
        if (p->element > q->element)
        {
          int n = p->element;
          p->element = q->element;
          q->element = n;
        }
      }
    }
}


void LinkedList::randomAdd(int n)
{
  int N = 100;
  for (int i = 0; i < n; i++)
    add(firstNode->element, rand() % N);
}
