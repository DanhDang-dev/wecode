#include <iostream>
#include <windows.h>
using namespace std;

struct player{
    string name;
    char tier;
    int basePrice;
    bool pursued;

};

player* findPlayer(player db[13], string name){
    for(int i = 0; i < 13; i++){
        if(db[i].name == name){
            return &db[i];
        }
    }
    
    return nullptr;
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    player db[13]{
        {"Elliot Anderson", 'S', 110, true},
        {"Jude Bellingham", 'S', 100, false},
        {"Sandro Tonali", 'S', 80, false},
        {"Vitinha", 'S', 90, true},
        {"Kimmich", 'S', 50, false},
        {"Khvicha Kvaratskhelia", 'S', 130, true},
        {"Moises Caicedo", 'S', 120, true},
        {"Cody Gakpo", 'A', 60, false},
        {"Adam Wharton", 'A', 80, true},
        {"Carlos Baleba", 'A', 100, true},
        {"Iliman Ndiaye", 'A', 50, false},
        {"Kaoru Mitoma", 'A', 40, true},
        {"Adrien Rabiot", 'A', 65, false},
    };
    
    int N;
    cin >> N;

    int K;
    cin >> K;

    cin.ignore();

    player* selected[13];
    int totalPrice = 0;

    for(int i = 0; i < K; i++){
        string name;

        getline(cin, name);

        selected[i] = findPlayer(db, name);

        totalPrice = totalPrice + selected[i]->basePrice;
    }

    bool a;
    int boughtCount = 0;

    for(int i = 0; i < K; i++){
        if(selected[i] == nullptr) continue;

        if (!selected[i]->pursued){
            boughtCount++;
        }
        else{
            string choice1;
            cin >> choice1;
            
            if(choice1 == "Yes"){
                boughtCount++;
            }
            else if(choice1 == "No"){
                string choice2;
                cin >> choice2;
                
                if(choice2 == "Yes"){
                    boughtCount++;
                    int extraFee = (selected[i]->tier == 'S') ? 30 : 20;
                    totalPrice += extraFee;
                }
                else if(choice2 == "No"){
                    totalPrice -= selected[i]->basePrice;
                }
            }
        }
    }

    cout << "Total price: " << totalPrice << '\n';

    if(boughtCount >= 1 && totalPrice <= N){
        cout << "Thành công";
    }
    else if(boughtCount >= 1 && totalPrice > N){
        if(N == 300){
            cout << "Ăn phạt";
        }
        else{
            cout << "Tax United";
        }
    }


    return 0;
}