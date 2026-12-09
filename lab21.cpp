#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int A;  

    cin >> A;

    double B = static_cast<double>(A) / 3;

    cout << fixed << setprecision(2);

    cout << B << '\n';


    return 0;
}