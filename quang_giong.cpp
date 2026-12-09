#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    int ds[1000];
    int output[1000];

    for(int i = 0; i < t; i++){
        int n;
        cin >> n;

        for(int j = 0; j < n; j++){
            cin >> ds[j];
        }

        sort(ds, ds + n);

        int firstKeyReduced;
        int lastKeyReduced;

        //TH1: bỏ nốt đầu
        firstKeyReduced = ds[n-1] - ds[1];

        //TH2: bỏ nốt cuối
        lastKeyReduced = ds[n-2] - ds[0];

        output[i] = min(firstKeyReduced, lastKeyReduced);

    }

    for(int i = 0; i < t; i++){
        cout << output[i] << '\n';
    }


    return 0;
}