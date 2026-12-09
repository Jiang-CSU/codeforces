#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);
        for (int &i : v) {
            cin >> i;
        }

        vector<int> alice(n);
        vector<int> bob(n);
        alice[0] = v[0];
        bob[n - 1] = v[n - 1];
        for (int i = 1; i < n; i++) {
            alice[i] = alice[i - 1] + v[i];
            bob[n - 1 - i] = bob[n - i] + v[n - 1 - i];
        }

        int i = 0, j = n - 1, tmp = 0;
        while (i < j) {
            if (alice[i] < bob[j]) {
                i++;
            } else if (alice[i] > bob[j]) {
                j--;
            } else {
                tmp = i + 1 + n - j;
                i++;
                j--;
            }
        }

        cout << tmp << '\n';
    }

    return 0;
}