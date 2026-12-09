#include <iostream>
using namespace std;

int main()
{
    int a;
    int b;
    bool tennis = false;

    cout << "Enter point of A: ";
    cin >> a;
    cout << "Enter point of B: ";
    cin >> b;

    if((a - b == 2 && a >= 7) || (b - a == 2 && b >= 7)){
        tennis = true;
        std::cout << tennis;
    }
    else if((a == 6 && b < a && a - b >= 2) || (b == 6 && a < b && b - a >= 2)){
        tennis = true;
        std::cout << tennis;
    }
    else{
        std::cout << tennis;
    }


    return 0;
}