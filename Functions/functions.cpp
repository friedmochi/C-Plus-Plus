#include <iostream>
using namespace std;

// practing function creation and calling functions within a function

void doB()
{
  cout << "In doB()\n";  
}
void doA()
{
    cout << "Starting doA()\n";

    doB();

    cout << "Ending doA()\n";
}

int main()
{
    cout << "Starting main()\n";

    doA();

    cout << "Ending main()\n";

    return 0;
}