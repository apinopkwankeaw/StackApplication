/**********************************************
 * ID : 65024580
 * NAME : Apinop kwankeaw
 * Description : LinkedStack File
 ***********************************************/

#include <iostream>
#include "LinkedStack.h"

using namespace std;
int main()
{
    LinkedStack stack; 
    int choice, element;
    do
    {
      
        cout << "------- Current status -------" << endl;
        stack.display();
        cout<<endl;
        cout << "------------ menu ------------" << endl;
        cout << "1. push element" << endl;
        cout << "2. pop element" << endl;
        cout << "3. top element" << endl;
        cout << "4. clear stack" << endl;
        cout << "5. random is 5 element" << endl;
        cout << "0. exit program" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1: 
            cout << "Enter element: ";
            cin >> element;
            stack.push(element);
            cout << "Element is: " << element << endl;
            break;
        case 2: 
            element = stack.pop();
            cout << "Element is: " << element << endl;
            break;
        case 3: 
            element = stack.top();
            cout << "Element is: " << element << endl;
            break; 
        case 4: 
            stack.clear();
            cout << "Stack is cleared" << endl;
            break;
        case 5:     
            cout << "You have random add 5 number to the list " <<endl;
            stack.randomAdd(5); 
            break;
        case 0: 
            cout << "Exiting program" << endl;
            break;
        default: 
            cout << "Incorrect Choice, Input again." << endl;
            cout << endl;

    }
    } while (choice != 0);
    cout << "Bye Bye..." << endl;
    return 0;
}