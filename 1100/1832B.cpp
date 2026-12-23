#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> v(n);
        int total = 0;
        for (int &i: v) {
            cin >> i;
            total += i;
        }

        sort(v.begin(), v.end());

        vector<int> ltor(n);
        vector<int> rtol(n);

        ltor[0] = v[0];
        rtol[0] = total;

        for (int i = 1; i < n; i++) {
            ltor[i] = ltor[i - 1] + v[i];
            rtol[i] = total - ltor[i - 1];
        }

        int minSum = ltor[2 * k - 1] < rtol[n - k] ? ltor[2 * k - 1] : rtol[n - k];
        for (int i = 0; i < k - 1; i++) {
            int left = ltor[2 * i + 1];
            int right = rtol[n - (k - i - 1)];

            int lr = left + right;
            if (lr < minSum) {
                minSum = lr;
            }
        }

        cout << total - minSum << '\n';
    }

    return 0;
}