#include <iostream>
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
        int count = 0;

        for(int j = 1; j <= abs(a[i]); j++){
            if(a[i] % j == 0){
                count++;
            }
        }

        cout << count << ' ';
    }

    return 0;
}