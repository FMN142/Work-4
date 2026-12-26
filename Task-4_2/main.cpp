#include <iostream>
using namespace std;
int main() {
    int d = 0 , m = 0 , y = 0 ;
    cin >> d >> m >> y;
    bool Leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    int days = 31;
    if (m == 4 || m == 6 || m == 9 || m == 11) days = 30;
    else if (m==2) {
        if (Leap) days = 29;
        else days = 28;
    }
    bool isValid = (m>=1 && m<=12) && (d>=1 && d<=days);
    if (isValid==0) cout << "error" << endl;
    else {
        if ((m==12 && d>=22 cout <<" spring" << endl;

    }

    return 0;
}
