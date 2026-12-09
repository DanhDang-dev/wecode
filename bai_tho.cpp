#include <iostream>
using namespace std;

int main()
{
    string tho[4];

    for(int i = 0; i < 4; i++){
        getline(cin , tho[i]);
    }

    int a;

    cin >> a;

    cout << tho[a - 1];


    return 0;
}