#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, p;
        cin >> n >> k >> p;

        vector<int> v(n);
        for (int &i : v) {
            cin >> i;
        }

        sort(v.begin(), v.end());

        long long result = 0;
        int index = 0;
        while(index <= n - k) { 
            long long total1 = 0;
            for (int i = index; i < index + k; i++) {
                total1 += v[i];
            }
            int total2 = p;

            if (total1 < total2) {
                result += total2;
            } else {
                break;
            }

            index += k;
        }

        for (int i = index; i < n; i++) {
            result += v[i];
        }

        cout << result << '\n';
    }

    return 0;
}