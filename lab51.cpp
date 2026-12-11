#include <iostream>
using namespace std;

bool check(long long a[], long long n, long long sum){
    if(sum % n == 0){
        return true;
    }
    else{
        return false;
    }
}

int main()
{
    long long n;
    cin >> n;

    long long a[n];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    long long sum = 0;
    for(int i = 0; i < n; i++){
        sum += a[i];
    }

    long long ans = sum/n;
    long long count = 0;

    if(!check(a, n, sum)){
        cout << "-1";
    }
    else{
        for(int i = 0; i < n - 1; i++){
            long long diff = a[i] - ans;
            a[i + 1] += diff;
            count += (diff > 0 ? diff : -diff);
        }

        cout << count;
    }

    return 0;
}