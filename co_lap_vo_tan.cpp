#include <iostream>

int main()
{   
    int a;
    int b;

    bool infinity = true;

    do{
        std::cout << "0 < a, b < 1000000000" << '\n';
        std::cout << "Enter integer A: ";
        std::cin >> a;
        std::cout << "Enter integer B: ";
        std::cin >> b;
    }while(a <= 0 || a >= 1000000000 || b <= 0 || b >= 1000000000);

    if(a == b){
        infinity = false;
        std::cout << "FALSE";
    }
    else{
        int c = a + b;
        int d = c % 2;

        if(a > b){
            infinity = true;
            std::cout << "TRUE";
        }
        else{
            if(d == 0){
                infinity = false;
                std::cout << "FALSE";
            }
            else{
                infinity = true;
                std::cout << "TRUE";
            }
        }
    }

    return 0;
}