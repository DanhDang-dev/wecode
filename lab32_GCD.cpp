#include <iostream>
#include <algorithm>
using namespace std;

const int MAX = 10000;

int main()
{
    long long a;
    long long b;
    cin >> a;
    cin >> b;

    int* Aarr = new int[MAX];
    int* Barr = new int[MAX];
    int* arr = new int[MAX];

    int indexA = 0;
    int indexB = 0;
    int index = 0;
    
    for(int i = 1; i < a; i++){
        if(a % i == 0){
          Aarr[indexA] = i;
          indexA ++;  
        }    
    }

    for(int i = 1; i < b; i++){
        if(b % i == 0){
            Barr[indexB] = i;
            indexB ++;    
        }
    }

    for(int i = 0; i < indexA; i++){
        for(int j = 0; j < indexB; j++){
            if(Aarr[i] == Barr[j]){
                arr[index] = Aarr[i];
                index++;
            }
        }
    }

    sort(arr, arr + index);

    cout << arr[index - 1];

    delete[] Aarr;
    delete[] Barr;

    return 0;
}