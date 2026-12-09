#include <iostream>
using namespace std;

int main()
{
    int d, r;
    cin >> d >> r;

    char a[d][r];

    for(int i = 0; i < r; i++){
        for(int j = 0; j < d; j++){
            cout << '*';
        }
        cout << '\n';
    }

    return 0;
}