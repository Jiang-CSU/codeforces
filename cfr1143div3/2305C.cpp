#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;

        vector<int> v(n);
        for (int &i: v) {
            cin >> i;
        }

        if (n == 1) {
            cout << 1 << '\n';
            continue;
        }

        bool flag = false;
        for (int i = 1; i < n; i++) {
            if (v[i] - v[i - 1] > 1 || v[i] - v[i - 1] < -1) {
                flag = true;
                break;
            }
        }

        if (flag) {
            cout << -1 << '\n';
            continue;
        }


        // 等价于
        // if (v[i] <= v[i - 1] && v[i] <= v[i + 1]) {
        //     count++;
        // }。。。。。。。。。。。。也是服了
        int count = 0;
        for (int i = 1; i < n - 1; i++) {
            if (v[i - 1] + 1 == v[i] && v[i] + 1 == v[i + 1] ||
                v[i - 1] - 1 == v[i] && v[i] - 1 == v[i + 1]) {
                continue;

            } else if (v[i - 1] + 1 == v[i] && v[i]== v[i + 1] ||
                       v[i - 1] == v[i] && v[i] - 1 == v[i + 1]) {
                continue;

            } else if (v[i - 1] + 1 == v[i] && v[i] - 1 == v[i + 1]) {
                continue;

            } else if (v[i - 1] == v[i] && v[i] + 1 == v[i + 1] ||
                       v[i - 1] - 1 == v[i] && v[i] == v[i + 1]) {
                count++;

            } else if (v[i - 1] == v[i] && v[i] == v[i + 1]) {
                count++;

            } else if (v[i - 1] - 1 == v[i] && v[i] + 1 == v[i + 1]) {
                count++;

            } 
        }

        if (v[0] <= v[1]) {
            count++;
        } 

        if (v[n - 2] >= v[n - 1]) {
            count++;
        }

        cout << count << '\n';
    }

    return 0;
}