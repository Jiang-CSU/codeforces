#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);

        for (int &x : a) cin >> x;
        for (int &x : b) cin >> x;

        long long sum = 0;
        long long maxB = 0;
        long long ans = 0;

        for (int i = 0; i < min(n, k); i++) {
            sum += a[i];
            maxB = max(maxB, (long long)b[i]);

            ans = max(ans, sum + (k - i - 1) * maxB);
        }

        cout << ans << '\n';
    }

    return 0;
}