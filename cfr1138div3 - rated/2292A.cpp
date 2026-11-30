#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int countCommonUnique(const std::vector<int>& a, const std::vector<int>& b) {
    std::unordered_set<int> set_a(a.begin(), a.end());
    std::unordered_set<int> common;
    for (int x : b) {
        if (set_a.count(x)) {
            common.insert(x);
        }
    }
    return static_cast<int>(common.size());
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int l, a, b;
        cin >> l >> a >> b;
        if (a > l) {
            a %= l;
        }

        if (b > l) {
            b %= l;
        }

        if ((a == l && b == l) || (a == 0 && b == 0)) {
            cout << 1 << '\n';
            continue;
        }
        int ca = a;
        int cb = b;

        vector<int> av;
        vector<int> bv;

        do {
            av.push_back(ca);
            ca += a;
            ca %= l;
        } while (ca != 0);

        do {
            bv.push_back(cb);
            cb += b;
            cb %= l;
        } while (cb != 0);

        cout << countCommonUnique(av, bv) + 1 << '\n';

    }

    return 0;
}