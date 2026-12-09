#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int output[n];

    for(int i = 0; i < n; i++){
        int a = 0; 
        cin >> a;

        int arr[a];

        int count = 0;
        for(int j = 0; j < a; j++){
            cin >> arr[i];

            if(arr[i] % 2 == 0){
                count++;
            }
        }

        output[i] = count;
    }

    for(int i = 0; i < n; i++){
        cout << output[i] << '\n';
    }


    return 0;
}