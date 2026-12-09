#include <iostream>
#include <cmath>

int main()
{
    double firstside;
    std::cout << "Type in your firstside: ";
    std::cin >> firstside; 

    double secondside;
    std::cout << "Type in your second side: ";
    std::cin >> secondside;

    int choice;
    double area = firstside * secondside;
    double perimeter = 2 * ( firstside + secondside );

    do{
    std::cout << "***********" << '\n';
    std::cout << "Type 1 to compute area" << '\n';
    std::cout << "Type 2 to compute perimeter" << '\n';
    std::cout << "Your choice: ";
    std::cin >> choice;

    switch(choice){
        case 1: 
            std::cout << "Here's your area: ";
            std::cout << area;
            break;
        case 2: 
            std::cout << "Here's your perimeter: ";
            std::cout << perimeter;
            break;
        default:
            std::cout << "Please try again";
            
        }
    }while( choice != 1 && choice != 2);



    return 0;
}