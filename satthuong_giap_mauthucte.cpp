#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

        
    long long D; //sát thương thô
    long long A; //giáp
    long long H; //máu cơ bản

    cin >> D >> A >> H;

    double X = static_cast<double>(D) * 100 / (100 + A);
    double Y = static_cast<double>(A) * 100 / (100 + A);
    double Z = static_cast<double>(H) * (100 + A) / 100;

    cout << "Sát thương sau giáp: " << fixed << setprecision(2) << X << '\n';
    cout << "Tỷ lệ giảm sát thương: " << fixed << setprecision(2) << Y << '\n';
    cout << "Máu thực tế: " << fixed << setprecision(2) << Z << '\n';

    return 0;
}