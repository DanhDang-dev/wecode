#include <iostream>

int main()
{
    int Aascii = 65;
    int k;

    do{
        std::cout << "How many steps (between 0 and 25)? ";
        std::cin >> k;

    }while( k <= 0 || k >= 25);

    int final = Aascii + k;
    char character  = static_cast<char>(final);
    std::cout << "The final alphabet is ";
    std::cout << character;

    return 0;
}