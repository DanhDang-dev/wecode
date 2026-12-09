#include <iostream>

int main()
{
    int a;
    int b;

    do{
        std::cout << "Insert the numerator: ";
        std::cin >> a;
        std::cout << "Insert the denominator: ";
        std::cin >> b;
    }while(a > 1000 || a < -1000 || b > 1000 || b < -1000 || b == 0);
    
    int c = 1.0 * a/b;

    if(c < 0){
        std::cout << "NO";
    }
    else{
        std::cout << "YES";
        }


    return 0;
}