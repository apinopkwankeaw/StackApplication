/**********************************************
 * ID : 65024580
 * NAME : Mr. Apinop kwankeaw
 * Description : Testing for LinkList
 ***********************************************/

#include <iostream>
#include "LinkedList.h"


using namespace std;
int main()
{
    LinkedList list;
    int choice, element, index;
    
    do
    {

        cout << "-------- current status --------" << endl;
        list.display();
        cout << endl;

        cout << "------------- menu -------------" << endl;
        cout << "1.add element" << endl;
        cout << "2.remove element" << endl;
        cout << "3.get element" << endl;
        cout << "4.set element" << endl;
        cout << "5.list size" << endl;
        cout << "6.first index of element" << endl;
        cout << "7.clear list" << endl;
        cout << "8.Maximum value " << endl;
        cout << "9.Minimum value  " << endl;
        cout << "10.odd number count" << endl;
        cout << "11.even number count" << endl;
        cout << "12.Summation" << endl;
        cout << "13.mean" << endl;
        cout << "14.sort" << endl;
        cout << "15.random list number"<<endl;
        cout << "0. exit" << endl;
        cout << "--------------------------------" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter index: ";
            cin >> index;
            cout << "Enter element: ";
            cin >> element;
            list.add(index, element);
            cout << "Element is: " << element << endl;
            break;
        case 2: 
            cout << "Enter index: ";
            cin >> index;
            element = list.remove(index);
            cout << "Element is: " << element << endl;
            break;
        case 3:
            cout << "Enter index: ";
            cin >> index;
            element = list.get(index);
            cout << "Element is " << element << endl;
            break;
        case 4:
            cout << "Enter index: ";
            cin >> index;
            cout << "Enter element: ";
            cin >> element;
            list.set(index, element);
            cout << "Element is: " << element << endl;
            break;
        case 5:
            cout << "Current list size is: " << list.size() << endl;
            break;
        case 6:
            cout << "Enter element: ";
            cin >> element;
            index = list.indexOf(element);
            cout << "First index of: " << element << " found at :" << index << endl;
            break;
        case 7:
            list.clear();
            break;
        case 8:
            cout << " Maximum value is: " << list.max() << endl;
            break;
        case 9:
            cout << " Minimum value is: " << list.min() << endl;
            break;
        case 10:
            cout << " All odd numbers are :" << list.oddCount() << endl;
            break;
        case 11:
            cout << " All even numbers are :" << list.evenCount() << endl;
            break;
        case 12:
            cout << " Summation is :" << list.sum() << endl;
            break;
        case 13:
            cout << " Mean is :" << list.mean() << endl;
            break;
        case 14:
            list.sort();
            break;
        case 15:      
            cout << "You have random add 5 number to the list " <<endl;
            list.randomAdd(5); 
            break;
        case 0:
            cout << "Exit a program "<<endl ;
            break;
        default:
            cout << "Incorrect Choice, Input again." << endl;
            cout << endl;
        }
    } while (choice != 0);
    cout << "Bye..." << endl;
    
return 0;
}