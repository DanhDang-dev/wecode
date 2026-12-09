#include <iostream>
using namespace std;

int main()
{
    char a[2][2];
    bool b;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            cin >> a[i][j];
        }
    }

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            cout << a[i][j];
        }  
        
        cout << '\n';
    }

    if((a[0][0] == '#' && a[1][1] == '#' && a[0][1] == '.' && a[1][0] == '.') 
        || (a[0][1] == '#' && a[1][0] == '#' && a[0][0] == '.' && a[1][1] == '.')){
        cout << "NO";
    }

    else{
        cout << "YES";
    }

    return 0;
}