#include <iostream>
using namespace std;

const int MAX = 12;

void solve(int array[][MAX + 1], int N, int M, int K);
void try_book(int index, int current_cost, int current_h[], int array[][MAX + 1], int N, int M, int K, int &min_cost);

int main()
{
    int N; // số sách
    int M; // lượng thuật toán cần học
    int K; // độ hiểu biết tổi thiểu

    cin >> N >> M >> K;
    cout << N << " " << M << " " << K;

    cout << '\n';

    int array[MAX][MAX + 1];

    for(int i = 0; i < N; i++){
        for(int j = 0; j < M + 1; j++){
            cin >> array[i][j];
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < M + 1; j++){
            cout << array[i][j] << " ";
        }
        cout << '\n';
    }

    solve(array, N, M, K);

    return 0;
}

void solve(int array[][MAX + 1], int N, int M, int K){
//    int A[MAX]; // tính tổng độ hiểu biết của 1 cuốn sách

    int min_cost = -1;
    int current_h[MAX + 1] = {0};

    try_book(0, 0, current_h, array, N, M, K, min_cost);

    cout << min_cost << '\n';

/*    for(int i = 0; i < N; i++){
        int knowledge = 0;
        for(int j = 1; j < M + 1; j++){
            knowledge = knowledge + array[i][j];
        }
        A[i] = knowledge;
    }*/
}

void try_book(int index, int current_cost, int current_h[], int array[][MAX + 1], int N, int M, int K, int &min_cost){
    if(index == N){
        bool ok = true;

        for(int j = 1; j <= M; j++){
            if(current_h[j] < K){
                ok = false;
                break;
            }
        }

        if (ok){
            if(min_cost == -1 || current_cost < min_cost){
                min_cost = current_cost;
            }
        }  
    
        return;
    }

    try_book(index + 1, current_cost, current_h, array, N, M, K, min_cost);

    current_cost = current_cost + array[index][0];

    for(int j = 1; j <= M; j++){
        current_h[j] += array[index][j];
    }

    try_book(index + 1, current_cost, current_h, array, N, M, K, min_cost);

    current_cost -= array[index][0];

    for(int j = 1; j <= M; j++){
        current_h[j] -= array[index][j];
    }
}
