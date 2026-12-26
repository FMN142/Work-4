#include <iostream>
using namespace std;
int main() {
    int h = 0 , m = 0;
    cin >> h >> m;
    if ((h>=0 && h<=23) && (m>=0 && m<=59)) {
        if (h>=22 or h<6) cout << "night" << endl;
        else cout << "day" << endl;
    }
    else cout << "error" << endl;
    return 0;
}
