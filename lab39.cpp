#include <iostream>
using namespace std;

bool N(int u){
    if(u < 2){
        return false;
    }

    for(int i = 2; i < u; i++){
        if(u % i == 0){
            return false;
        }
    }

    return true;
}

bool A(int v){
    if(v < 2){
        return false;
    }

    for(int i = 2; i < v; i++){
        if(v % i == 0){
            return false;
        }
    }

    return true;
}

int main()
{
    int n;
    cin >> n;

    int a = n + 2;

    if(N(n) && A(a)){
        cout << "Yes";
    }
    else{
        cout << "No";
    }
    return 0;
}