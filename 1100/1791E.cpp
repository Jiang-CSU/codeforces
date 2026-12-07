#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);

        int min = 10000000000;
        bool flag = true;
        int total = 0;
        for (int &i : v) {
            cin >> i;

            if (i < 0) {
                flag = !flag;
            }

            i = (i >= 0) ? i : -i;

            if (i < min) {
                min = i;
            }

            total += i;
        }

        if (flag) {
            cout << total << '\n';
        } else {
            cout << total - 2 * min << '\n';
        }
    }

    return 0;
}