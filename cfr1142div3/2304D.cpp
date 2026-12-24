#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        vector<int> v(n);
        v[0] = (s[0] == 'o');
        int indexL = -1;

        for (int i = 1; i < n; i++) {
            v[i] = v[i - 1] + (s[i] == 'o');

            if (s[i] == 'l') {
                indexL = i;
            }
        }

        int maxValue = 0;
        for (int i = 1; i < n - 1; i++) {
            int tempK = k;

            if (s[i] != 'w') {
                tempK--;
            }

            if (i >= indexL) {
                tempK--;
            }

            if (tempK < 0) {
                continue;
            }

            int value = v[i - 1] + (i - v[i - 1] > tempK ? tempK : i - v[i - 1]);

            if (value > maxValue) {
                maxValue = value;
            }
        }

        cout << maxValue + (maxValue == 0 ? 0 : 2) << '\n';
    }

    return 0;
}