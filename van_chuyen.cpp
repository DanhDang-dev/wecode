#include <iostream>
#include <algorithm>
using namespace std;

struct Truck{
    long long weight;
    int index;
}

int main()
{
    int n, m;
    cin >> n >> m;  

    long long order[n];
    long long truck[m];

    for(int i = 0; i < n; i++){
        cin >> order[i];
    }

    for(int i = 0; i < m; i++){
        cin >> truck[i];    
    }

    long long sumOrder = 0;
    long long sumTruck = 0;

    for(int i = 0; i < n; i++){
        sumOrder += order[i];
    }

    for(int i = 0; i < m; i++){
        sumTruck += truck[i];
    }

    if(sumOrder > sumTruck){
        cout << "-1";
    }
    else if(sumOrder == sumTruck){
        cout << m << '\n';

        for(int i = 0; i < m; i++){
            cout << truck[i] << ' ';
        }
    }
    else{
        long long a = 0;

        sort(truck, truck + m, greater<long long>());

        for(int i = 0; i < m; i++){

            a += truck[i];

            if(a >= sumOrder){
                cout << i + 1 << '\n';

                for(int j = 0; j <= i; j++){
                    cout << truck[j] << ' ';
                }

                break;
            }
        }
    }

    return 0;
}