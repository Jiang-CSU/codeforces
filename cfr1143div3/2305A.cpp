#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        for (int i = 0; i < ((k == 1) ? k : k - 1); i++) {
            if (a >= l && a <= r) {
                a = r + 1;
            }
            if (k != 1) {
                a += d;
            }
            if (a >= l && a <= r) {
                a = r + 1;
            }
        }

        cout << a << '\n';
    }

    return 0;
}