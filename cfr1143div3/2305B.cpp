#include <bits/stdc++.h>
using namespace std;

bool isBuilt(const vector<pair<string, int>> &v, vector<int> &count, int n, int m) {
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) {
            if (v[j].first[i] == '#') {
                count[i]++;
                if (count[i] != j + 1) {
                    return false;
                }
            } 
        }
    }

    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<pair<string, int>> v(n);
        for (auto &it: v) {
            cin >> it.first;

            for (auto c: it.first) {
                if (c == '#') {
                    it.second++;
                }
            }
        }

        sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });

        vector<int> count(m);

        if (isBuilt(v, count, n, m)) {
            cout << "YES" << '\n';
        } else {
            cout << "NO" << '\n';
        }
    }

    return 0;
}