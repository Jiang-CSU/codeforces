#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v1(n);
    vector<int> v2(n - 1);
    vector<int> v3(n - 2);

    for (int &i: v1) {
        cin >> i;
    }
    for (int &i: v2) {
        cin >> i;
    }
    for (int &i: v3) {
        cin >> i;
    }

    sort(v1.begin(), v1.end());
    sort(v2.begin(), v2.end());
    sort(v3.begin(), v3.end());

    bool ok1 = false;
    for (int i = 0; i < n - 1; i++) {
        if (v2[i] != v1[i]) {
            cout << v1[i] << '\n';
            ok1 = true;
            break;
        }
    }
    if (!ok1) {
        cout << v1[n - 1] << '\n';
    }

    bool ok2 = false;
    for (int i = 0; i < n - 2; i++) {
        if (v3[i] != v2[i]) {
            cout << v2[i] << '\n';
            ok2 = true;
            break;
        }
    }
    if (!ok2) {
        cout << v2[n - 2] << '\n';
    }

    return 0;
}