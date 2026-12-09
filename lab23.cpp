#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a = n / 3600;
    int b = (n - (3600 * a)) / 60;
    int c = n - (3600 * a + 60 * b);

    cout << a << ":" << b << ":" << c;

    return 0;
}