
#include <iostream>
#include <algorithm>
using namespace std;

struct Truck{
    long long weight;
    int index;
};

bool cmp(Truck a, Truck b){
    return a.weight > b.weight;
}

int main()
{
    int n, m;
    cin >> n >> m;

    long long order[n];
    Truck truck[m];

    for(int i = 0; i < n; i++){
        cin >> order[i];
    }

    for(int i = 0; i < m; i++){
        cin >> truck[i].weight;
        truck[i].index = i + 1;
    }

    long long sumOrder = 0;
    long long sumTruck = 0;

    for(int i = 0; i < n; i++){
        sumOrder += order[i];
    }

    for(int i = 0; i < m; i++){
        sumTruck += truck[i].weight;
    }

    if(sumOrder > sumTruck){
        cout << "-1";
    }
    else{
        long long a = 0;

        sort(truck, truck + m, cmp);

        int k = 0;

        for(int i = 0; i < m; i++){

            a += truck[i].weight;

            if(a >= sumOrder){
                k = i + 1;
                break;
            }
        }

        cout << k << '\n';

        for(int i = 0; i < k; i++){
            cout << truck[i].index << ' ';
        }
    }

    return 0;
}
