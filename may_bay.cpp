#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    bool even;

    int date;
    cin >> date;

    if(date % 2 == 0){
        even = true;
    }
    else{
        even = false;
    }

    int fine = 0;

    for(int i = 0; i < n; i++){
        if(even){
            if(a[i] % 2 != 0){
                fine++;
            }
        }
        else{
            if(a[i] % 2 == 0){
                fine++;
            }
        }
        
    }

    cout << fine;

    return 0;
}