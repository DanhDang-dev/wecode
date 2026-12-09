#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int size = s.size();

    int W;
    int V;

    int maxW = 0;
    int maxV = 0;

    for(int i = 1; i < size; i++){
        if(s[i - 1] == 'W'){
            W = 1;

            for(int j = i; j < size; j++){
                if(s[j] == 'W'){
                    W++;
                }
                else{
                    break;
                }
            }

            if(W > maxW){
                maxW = W;
            }
        }

/*
        if(s[i - 1] == 'V'){
            V = 1;

            for(int j = i; j < size; j++){
                if(s[j] == 'V'){
                    V++;
                }
                else{
                    break;
                }
            }

            if(V > maxV){
                maxV = V;
            }
        }
    */
    }

    return 0;
}