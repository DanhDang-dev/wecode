#include <iostream>
using namespace std;

const int MAX = 720;

int twoDays(int k, int m, int q, int n);

int main()
{ 
    int k; // số giờ làm của sun
    int m; // số ca làm của sun
    cin >> k >> m;


    int q; // số giờ làm của moon
    int n; // số ca làm của moon
    cin >> q >> n;

    int timeintwoDays = twoDays(k, m, q, n);

    int timeDay = ((k * m) + (q * n)) * 30 + timeintwoDays;

    int remainingTime = MAX - timeDay;

    int daysLeft = remainingTime / ((k * m) + (q * n));

    cout << daysLeft;

    return 0;
}

int twoDays(int k, int m, int q, int n){
    bool Sun26;
    bool Sun30;
    bool Moon26;
    bool Moon30;

    cout << "*****Only type 1|0*******" << '\n';
    cout << "Did Sun work at 26/4? ";
    cin >> Sun26;
    cout << "Did Sun work at 30/4? ";
    cin >> Sun30;
    cout << "Did Moon work at 26/4? ";
    cin >> Moon26;
    cout << "Did Moon work at 30/4? ";
    cin >> Moon30;

    int sunHours = (Sun26 + Sun30) * k * m;
    int moonHours = (Moon26 + Moon30) * q * n;

    return sunHours + moonHours;
}