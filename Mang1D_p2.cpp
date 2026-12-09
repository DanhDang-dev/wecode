#include <iostream>

int main()
{
    int array[8];
    int size = sizeof(array) / sizeof(int);
    int temp;
    int count = 0;

    for(int i = 0; i < size; i = i + 1){
        std::cout << "Enter your " << "number " << i + 1 << " order you want to stop press 0" << ": ";
        std::cin >> temp;

        if(temp == 0){
            break;
        }
        else{
            array[i] = temp;
            count = count + 1;
        }
    }

    std::cout << "Here's your number: ";

    for(int i = 0; i < count; i = i + 1){
        std::cout << array[i] << " ";
    }

    std::cout << '\n';

    bool foundprime = false;

    for(int i = 0; i < count; i = i + 1){
        
        if(array[i] == 2 || array[i] == 3 || array[i] == 5 || array[i] == 7 ){
            if(!foundprime){
                std::cout << "The prime number is: ";
                foundprime = true;
            }
            std::cout << array[i] << " ";
        }
    }
    if(!foundprime){
        std::cout << "There's no prime number";
    }
    return 0;
}