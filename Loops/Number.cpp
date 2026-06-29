#include <iostream>
int main()
{
    int anum = 0;
    std::cout << "Enter a number: " << std::endl;
    std::cin >> anum;
    if (anum > 10)
    {
        std::cout << "The number is greater than 10.\n";
    } 
    else {
        std::cout << "Try again.\n";
    }
    return 0;
}