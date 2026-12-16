#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n;
        cin >> s;

        map<char, int> dict;
        vector<int> v(n);

        for (int i = n - 1; i >= 0; i--) {
            v[i] = dict[s[i]];
            dict[s[i]] = n - i;
        }

        int dis = 0;
        for (int i = 0; i < n; i++) {
            dis += v[i];
        }

        int total = (1 + n) * n / 2;
        cout << total - dis << '\n'; 
    }

    return 0;
}