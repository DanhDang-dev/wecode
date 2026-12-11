
#include <iostream>
using namespace std;

const int MAX_A = 30;
const int MAX_K = 3;

int A[MAX_A][MAX_A];
int K[MAX_K][MAX_K];
int B[MAX_A][MAX_A];
int giaTriMax, xMax, yMax;

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];
    for (int u = 0; u < 3; u++)
        for (int v = 0; v < 3; v++)
            cin >> K[u][v];

    int m = n - 2;

    for(int i = 0; i < m; i++){
        for(int j = 0; j < m; j++){
            int tong = 0;
            for(int u = 0; u < 3; u++){
                for(int v = 0; v < 3; v++){
                    tong += A[i + u][j + v] * K[u][v];
                }
            }
            
            B[i][j] = tong;
        }
    }

    giaTriMax = B[0][0];
    xMax = 1;
    yMax = 1;

    for(int i = 0; i < m; i++){
        for(int j = 0; j < m; j++){
            if(B[i][j] > giaTriMax){
                giaTriMax = B[i][j];
                xMax = i + 1;
                yMax = j + 1;
            }
        }
    }

    cout << "Ma tran B sau khi ap dung kernel:\n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (j > 0) cout << " ";
            cout << B[i][j];
        }
        cout << "\n";
    }
    cout << "Gia tri lon nhat cua B: " << giaTriMax << "\n";
    cout << "Vi tri dau tien: (" << xMax << ", " << yMax << ")\n";
    return 0;
}
