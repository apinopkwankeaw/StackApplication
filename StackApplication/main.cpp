#include <iostream>
#include "../LinkedStack/LinkedStack.h"
#include <math.h>

using namespace std;

int operators(char ch)
{
    switch (ch)
    {
    case '(':
    case ')':
        return 1;
    case '+':
    case '-':
        return 2;
    case '*':
    case '/':
        return 3;
    case '^':
        return 4;
    default:
        return 0;
    }
}
int checkNumber(int x)
{
    int number = 0;
    for (int i = 48; i < x; i++)
    {
        number++;
    }
    return number;
}
int calculation(int x, int y, char ch)
{

    switch (ch)
    {
    case '+':
        return x + y;
    case '-':
        return x - y;
    case '*':
        return x * y;
    case '/':
        return x / y;
    case '^':
        return pow(x, y);
    default:
        return 0;
    }
}

int main()
{
    string infix = "2 ^ (1 + 4 / 2) ^ 2";
    string postfix = "";
    LinkedStack stack;

    for (int i = 0; i < infix.length(); i++)
    {
        char c = infix[i];
        if (c >= '0' && c <= '9')
        {
            postfix += c;
        }
        else
        {
            if (operators(c))
            {
                if (stack.isEmpty())
                {
                    stack.push(c);
                }
                else
                {
                    if (c == '(')
                    {
                        stack.push(c);
                    }
                    else if (c == ')')
                    {
                        char t;
                        do
                        {
                            t = stack.pop();
                            if (t != '(')
                                postfix += t;

                        } while (t != '(');
                    }
                    else if (operators(c) > operators(stack.top()))
                    {
                        stack.push(c);
                    }
                    else if (operators(c) <= operators(stack.top()))
                    {
                        postfix += (char)stack.pop();
                        stack.push(c);
                    }
                }
            }
        }
    }
    while (stack.size() > 0)
    {
        postfix += (char)stack.pop();
    }
    cout << postfix << endl;

    for (int i = 0; i < postfix.length(); i++)
    {
        char c = postfix[i];
        if (c >= '0' && c <= '9')
        {
            stack.push(checkNumber(c));
        }
        else
        {
            int b = stack.pop();
            int a = stack.pop();
            stack.push(calculation(a, b, c));
        }
    }

    cout << stack.pop() << endl;
    return 0;
}