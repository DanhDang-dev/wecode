#include <iostream>

int main()
{
    int n;
    std::cout << "Type a 3 digits number: ";
    std::cin >> n;

    int hundreds = n / 100;

    int tens = ( n % 100) / 10;

    int units = ( n % 10);


    std::cout << "Here's the seperation: ";
    std::cout << hundreds << " " << tens << " " << units;

    return 0;
}