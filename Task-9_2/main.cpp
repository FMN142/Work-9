#include <iostream>
#include <climits>
using namespace std;
int main() {
    int n = 0 , i = 0 , m1 = INT_MIN , m2 = INT_MIN , i1 = 0 , i2 = 0   ;
    cin >> n;
    while (i < n) {
        i++;
        int x = 0 ;
        cin >> x;
        if (x > m1) {
            m1 = x;
            i = i1;
        } else if (x < m1 && x > m2) {
            m2 = x;
            i = i2;
        }
        break;
    }
    cout << m2 << " " << i2 << endl;

    return 0;
}
