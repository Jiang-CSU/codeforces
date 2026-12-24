#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, s;
        cin >> n >> s;

        int maxVal = (1 + n) * n / 2;
        
        if (maxVal > s) {
            cout << -1 << '\n';
        } else {
            int dis = s - maxVal;
            int quo = dis / n;
            int rem = dis % n;

            int start = 1 + quo;
            for (int i = 0; i < n; i++) {

                if (i == n - rem) {
                    start++;
                }
                cout << start << ' ';
                start++;
            }
            cout << '\n';
        }
    }

    return 0;
}