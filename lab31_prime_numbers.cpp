#include <iostream>
using namespace std;

bool soNguyenTo(int c){
    if(c < 2){
        return false;
    }

    for(int i = 2; i < c; i++){
        if(c % i == 0){
            return false;
        }
    }

    return true;
}

int main(){
    long long n;
    cin >> n;

    int a[n];

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int sum = 0;
    for(int i = 0; i < n; i++){
        if(soNguyenTo(a[i]) == true){
            sum += a[i];
        }
    }
    
    cout << sum;

    return 0;
}