
#include <iostream>
using namespace std;

int dem = 0;
int MAX = 32;

void inNhiPhan32(unsigned int n)
{
    if(dem == 32){
        return;
    }
    
    dem++;
    inNhiPhan32(n/2);
    cout << n % 2;
}   

int main()
{
    long long x;
    cin >> x;
    cout << "Bieu dien 32 bit cua " << x << " = ";

    inNhiPhan32((unsigned int)x);  // số âm: lấy dạng bù 2 trên 32 bit

    cout << "\n";
    return 0;
}
