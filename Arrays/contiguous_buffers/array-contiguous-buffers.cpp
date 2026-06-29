#include <iostream>
using namespace std;

/*
Concept of an array:
     Imagine the computer's memory (RAM) is a straight line full of empty lockers.
     Every single locker has an address number and can hold a piece of data

     When an array is created, you're telling the computer "I need to reserve an n
     number of lockers next to each other that will hold the same data type"
*/

int main()
{
    // stating that the array will hold 5 sets of the integer data type
    int highScore[5] = {10, 45, 92, 52, 94};

    // each data set is called an "index", like that of a locker, one set per locker
    // because the highScore array is contiguous, there is no searching (instant "random
    // access" and RAM is allocated quickly)
    cout << "The first score is: " << highScore[0] << endl;
    cout << "The fourth score is: " << highScore[3] << endl;

    return 0;
}
