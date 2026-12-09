#include <iostream>
#include <cmath>
using namespace std;

int main()
{   
    int m;
    cin >> m;

    int a[m];

    for(int i = 0; i < m; i++){
        cin >> a[i];
    }

    for(int i = 0; i < m; i++){
        int x = sqrt(a[i]);

        if(x * x == a[i]){
            cout << a[i] << ' ';
        }
    }

    return 0;
}