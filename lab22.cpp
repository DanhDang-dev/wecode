#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int a;
    int b;

    cin >> a >> b;

    int d = a / b;

    int e = a % b;

    cout << d << " " << e;

    return 0;
}