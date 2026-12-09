#include <iostream>
using namespace std;

const int MAX = 10;

void matrix(int n, int m, int A[][MAX]);
void examine(int n, int m, int A[][MAX]);

int main()
{
    int A[MAX][MAX];

    cout << "Enter row: ";
    int n;
    cin >> n;

    cout << "Enter column: ";
    int m;
    cin >> m;

    matrix(n, m , A);
    
    cout << '\n';

    examine(n, m, A);


    
    return 0;
}

void matrix(int n, int m, int A[][MAX]){

    for(int i = 0; i < n; i = i + 1){
        for(int j = 0; j < m; j = j + 1){
            cin >> A[i][j];
        }
    }

    for(int i = 0; i < n; i = i + 1){
        for(int j = 0; j < m; j = j + 1){
            cout << A[i][j] << " ";
        }
         cout << '\n';
    };
};

void examine(int n, int m, int A[][MAX]){
    for(int j = 0; j < m; j = j + 1){   

        int count = 0;

        for(int i = 0; i < n; i = i + 1){
            if(A[i][j] == 1){
                count= count + 1;
            }
        }

        for(int i = 0; i < n; i = i + 1){
            if(i < n - count){
                A[i][j] = 0;
            }
            else{
                A[i][j] = 1;
            }
        }
    };
    
    for(int i = 0; i < n; i = i + 1){
        for(int j = 0; j < m; j = j + 1){
            cout << A[i][j] << " ";
        }
        cout << '\n';
    }
};
    