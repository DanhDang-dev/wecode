#include <iostream>
using namespace std;

int main()
{
    long long H, W, PH, PW, x;
    
    cin >> H >> W;
    cin >> PH >> PW;
    cin >> x;

    int r = x / W;
    int c = x % W;

    int pr = r / PH;
    int pc = c / PW;

    int t = pr * (W / PW) + pc;

    int lr = r % PH;
    int lc = c % PW;

    cout << "Pixel: (" << r << ", " << c << ")" << endl;
    cout << "Patch: (" << pr << ", " << pc << ")" << endl;
    cout << "Token: " << t << endl;
    cout << "Vi tri trong patch: (" << lr << ", " << lc << ")" << endl;

    return 0;
}