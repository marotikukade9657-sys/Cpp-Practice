#include <iostream>
using namespace std;

int main()
{
    float num1, num2;
    char op;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    if (op == '+')
    {
        cout << "Result = " << num1 + num2 << endl;
    }
    else if (op == '-')
    {
        cout << "Result = " << num1 - num2 << endl;
    }
    else if (op == '*')
    {
        cout << "Result = " << num1 * num2 << endl;
    }
    else if (op == '/')
    {
        if (num2 != 0)
        {
            cout << "Result = " << num1 / num2 << endl;
        }
        else
        {
            cout << "Error: Division by zero is not allowed!" << endl;
        }
    }
    else
    {
        cout << "Invalid Operator!" << endl;
    }

    return 0;
}