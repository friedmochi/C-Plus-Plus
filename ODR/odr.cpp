#include <iostream>
using namespace std;

// one definition rule
// within a file, each function, variable, data type, in a given scope
// can only have one definition.
// within a program, each function or variable, can only have one 
// variable

// function definition
int add(int x, int y)
{
    return x + y
}
int add(int x, int y) // violation of ODF, we've already defined function add(int, int)
{
    return x + y;
}
int main()
{
    int x{}; // varaible x starts at 0
    int x {5}; // violation of ODR, int x is already defined
}