#include <iostream>
using namespace std;

string prime(long long n);

int main()
{
    long long n;
    cin >> n;   

/*   int a = 0;

   for(int i = 1; i <= n; i = i + 1){

        int b = n % i;

        if(b == 0){
            a++;
        }
    }

    if(a == 2){
        cout << "Yes";
    }
    else{
        cout << "No";
    }
*/ 

    cout << prime(n);

    return 0;
}

string prime(long long n){
    if(n < 2){
        return "No";
    }

    for(long long i = 2; i * i <= n; i = i + 1){
        if(n % i == 0){
            return "No";
        }
    }

    return "Yes";
}