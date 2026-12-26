#include <iostream>
using namespace std;
int main() {
    int x = 0 , prev = 0 , cnt = 0 , up = 0 ;
    while (cin >> x && x != 0) {
        cnt++;
        if (cnt > 1 && x > prev) {
            up++;
        }
        prev = x;
    }
    cout << up << endl;
    return 0;
}
