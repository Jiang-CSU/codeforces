#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);

        int maxVal = 0;
        for (int &i: v) {
            cin >> i;

            if (i > maxVal) {
                maxVal = i;
            }
        }

        if (v[0] == maxVal || v[n - 1] == maxVal) {
            cout << maxVal - 1 << '\n';
        } else {
            cout << maxVal - 2 << '\n';
        }
    }

    return 0;
}