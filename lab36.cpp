#include <iostream>
using namespace std;

const long long MAX = 10000000000;

int main()
{
    long long a, b, c;
    cin >> a >> b >> c;

    bool found = false;

    for(int x = 0; x < MAX; x++){
        long long u = a*b*c + x;

        long long sum = 0;
        while(u > 0){
            sum += u % 10;
            u /= 10;
        }

        if(x == b * sum + c){
            cout << x << ' ';
            found = true;
        }
    }
    
    if(!found){
        cout << "-1";
    }

    return 0;
}