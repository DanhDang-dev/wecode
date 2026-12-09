#include <iostream>
#include <ctime>
using namespace std;

void player(int n, int board[10][10]);
void random(int k, int drawnnumber[10]);
bool match(int n, int board[10][10], int k, int drawnnumber[10]);

int main(){

    int n;
    cin >> n;

    int board[10][10];

    cout << '\n';

    player(n, board);

    int k;
    cin >> k;

    int drawnnumber[10];

    random(k, drawnnumber);

    cout << '\n';

    if(match(n, board, k, drawnnumber)){
        cout << "Yes";
    }
    else{
        cout << "No";
    }

    return 0;
}

void player(int n, int board[10][10]){
    int drawBoard[n][n];

    for(int i = 0; i < n; i = i + 1){
        for(int j = 0; j < n; j = j + 1){
            cin >> drawBoard[i][j];
        }
    }

    for(int i = 0; i < n; i = i + 1){
        for(int j = 0; j < n; j = j + 1){
            cout << drawBoard[i][j] << '\n';
        }
        cout << '\n';
    }

}  

void random(int k, int drawnnumber[10]){

    srand(time(NULL));

    for(int i = 0; i < k; i = i + 1){
        int num = rand() % 100 + 1;
        cout << num;
        cout << '\n';
    }

    cout << '\n';
}

bool match(int n, int board[10][10], int k, int drawnnumber[10]){

    bool marked[10][10] = {false};

    for(int x = 0; x < k; x = x + 1){
        int num = drawnnumber[x];
        for(int i = 0; i < n; i = i + 1){
            for(int j = 0; j < n; j = j + 1){
                if(board[i][j] == num){
                    marked[i][j] = true;
                }
            };
        };
    };

    for(int i = 0; i < n; i = i + 1){
        bool fullRow = true;
        bool fullCol = true;

        for (int j = 0; j < n; j = j + 1){
            if(!marked[i][j]){
                fullRow = false;
            }
            if(!marked[j][i]){
                fullCol = false;
            }
        }  
        if(fullRow || fullCol){
            return true;
        }
    }

    bool mainDiag = true;
    bool antiDiag = true;

    for(int i = 0; i < n; i = i + 1){
        if(!marked[i][i]){
            mainDiag = false;
        }
        if(!marked[i][n - i - 1]){
            antiDiag = false;
        };
    }
    
    if(mainDiag || antiDiag){
        return true;
    }

    return false;

}

