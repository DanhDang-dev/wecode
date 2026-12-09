#include <iostream>

int main()
{
    int a;
    int b;

    do{
        std::cout << "Type a: ";
        std::cin >> a;
        std::cout << "Type b: ";
        std::cin >> b;

    }while( (a <= -1000 || a >= 1000) || (b <= -1000 || b >= 1000)  );

    std::cout << "      Swapping" << '\n';
    std::cout << b << " ";
    std::cout << a;

    return 0;
}