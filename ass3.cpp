#include <iostream>
using namespace std;

// User-defined function
int calculate(int a, int b, char op, int &result)
{
    switch(op)
    {
        case '+':
            result = a + b;
            return 1;

        case '-':
            result = a - b;
            return 1;

        case '*':
            result = a * b;
            return 1;

        case '/':
            if(b == 0)
                return 0;

            result = a / b;
            return 1;

        default:
            return -1;
    }
}

int main()
{
    int num1, num2, result;
    char op;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    int status = calculate(num1, num2, op, result);

    if(status == 1)
        cout << "Result = " << result;

    else if(status == 0)
        cout << "Error: Division by zero";

    else
        cout << "Error: Invalid operator";

    return 0;
}