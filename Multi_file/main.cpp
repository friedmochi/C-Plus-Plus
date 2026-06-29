#include <iostream>
using namespace std;

int getInteger(x);

int main()
{
    int x {getInteger() };
    int y {getInteger() };

    cout << x << " + " << y << " is " << x + y << "\n";
    return 0;
}
