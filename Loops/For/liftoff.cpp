#include <iostream>
using namespace std;

/*
Syntax : for (initialization; condition; statement; increase/decrease)
initialization: declares a counter variable, executed at the beginning of the loop
condition: checked for true or false. If true, the loop continues, otherwise the loop ends
           statement is skipped
statement is executed. single statement or a block enclosed in curly braces {}
increase: loop will go back to step 2
*/

int main() 
{
    for (int n=10; n>0; n--) 
    {
        cout << n << ". \n";
    }
    cout << "liftoff!\n";
}
