#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        reverse(s.begin(), s.end());

        if (s[0] == 'L') {
            cout << -1 << '\n';
            continue;
        }

        int value = 1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'S') {
                value = 2 * value + 1;
            } else {
                value++;
            }
        }

        cout << value << '\n';
    }

    return 0;
}