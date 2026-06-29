#include <iostream>
#include <string>
using namespace std;

/*
Use a switch statement on the operator character to perform the correct math operation and print the result.
Include a default case for when the user enters an invalid operator (like '$' or 'abc')

Logic:
    decided which method will be a solution (switch-case)
    assign declared, but unitialized value to double values 
    prompt the user for the double(2) and operational character (+, -, *, /)\
    assign double values 
    assign character value to store operator (+, -, *, /)
    switch statement with operator as condition
    case statement with operator (+, -, *, /) output and break
    include default in the edge case there is invalid input from the user
*/

int main()
{
    // We dont know if the user will enter a whole number or decimal, safe to place as a double
    double num1, num2;
    // operator value
    char op;

    cout << "Enter two numbers with an operator ( +, -, *, /): ";
    cin >> num1 >> op >> num2;
    
    switch (op)
    {
    case '+':
        cout << "Result: " << num1 + num2 << "\n";
        break;
    case '-':
        cout << "Result: " << num1 - num2 << "\n";
        break;
    case '*':
        cout << "Result: " << num1 * num2 << "\n";
        break;
    case '/':
        cout << "Result: " << num1 / num2 << "\n";
        break;
    default:
        cout << "Invalid operation";
        break;
    }
    return 0;
}
