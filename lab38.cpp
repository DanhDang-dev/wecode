#include <iostream>
using namespace std;

int factorial(int number){
    if(number <= 1){
        return 1;
    }

    return number * factorial(number - 1);
}

int main()
{
    int m;
    cin >> m;

    int a[m];

    for(int i = 0; i < m; i++){
        cin >> a[i];
    }

    for(int i = 0; i < m; i++){
        cout << factorial(a[i]) << ' ';
    }


    return 0;
}