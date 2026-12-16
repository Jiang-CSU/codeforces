#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;
    n = (1 << n) - 1;

    vector<int> v(m);
    for (int &i: v) {
        cin >> i;
        i &= n;
    }

    int f;
    cin >> f;
    f &= n;

    int count = 0;
    for (int i: v) {
        if (__builtin_popcount(i ^ f) <= k) {
            count++;
        }
    }
    
    cout << count << endl;

    return 0;
}