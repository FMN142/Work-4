#include <iostream>
using namespace std;
int main() {
    int x = 0;
    cin >> x;
    bool leap_year1 = (x % 4 == 0 && x % 100 != 0) || x % 400 == 0;
    bool leap_year2 = (x % 4 == 0);
    if (leap_year1 && leap_year2 == 1) cout << "both leap";
    else if (leap_year1 || leap_year2 == 1) cout << "only one leap";
    else cout << "none of them leap";
    return 0;
}
