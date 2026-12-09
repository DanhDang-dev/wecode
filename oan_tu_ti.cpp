#include <iostream>
#include <windows.h>

std::string getAchoice();
std::string getBchoice();

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    bool tryagain = false;

    do{
        std::string A;
        std::string B;

        A = getAchoice();
        B = getBchoice();

        if(A == B){
            std::cout << "DRAW" << '\n';
        }
        else if(
            (A == "KEO" && B == "BAO") ||
            (A == "BAO" && B == "BUA") ||
            (A == "BUA" && B == "KEO") 
        ){
            std::cout << "A WON" << '\n';
        }
        else{
            std::cout << "B WON" << '\n';
        }
        std::cout << "Do you wanna try again (1|0)?" << '\n';
        std::cin >> tryagain;
    }while(tryagain == true);

    return 0;
}

std::string getAchoice(){

    std::cout << "*****Mời A chọn******" << '\n';
    std::string RPS;

    do{
        std::cout << "Điền KEO để chọn kéo" << '\n';
        std::cout << "Điền BUA để chọn búa" << '\n';
        std::cout << "Điền BAO để chọn bao" << '\n';
        std::cin >> RPS;

    }while(RPS != "KEO" && RPS != "BUA" && RPS != "BAO");

    return RPS;
}

std::string getBchoice(){

    std::cout << "*****Mời B chọn******" << '\n';
    std::string RPS;

    do{
        std::cout << "Điền KEO để chọn kéo" << '\n';
        std::cout << "Điền BUA để chọn búa" << '\n';
        std::cout << "Điền BAO để chọn bao" << '\n';
        std::cin >> RPS;

    }while(RPS != "KEO" && RPS != "BUA" && RPS != "BAO");

    return RPS;
}