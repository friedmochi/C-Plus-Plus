#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string str;  //define a variable 

    // loop that will repeat until variable meets the condition
    do {
        cout << "Enter a text: ";
        getline (cin,str);
        cout << "You entered: " << str << '\n';
    } while (str != "goodbye");
}