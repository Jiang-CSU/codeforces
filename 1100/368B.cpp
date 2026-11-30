#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> v(n);

    for (int &i : v) {
        cin >> i;
    }

    set<int> s;
    vector<int> count(n);

    s.insert(v[v.size() - 1]);
    count[v.size() - 1] = 1;
    for (int i = v.size() - 2; i >=0; i--) {

        auto [it, inserted] = s.insert(v[i]);
        if (inserted) {
            count[i] = count[i + 1] + 1;
        } else {
            count[i] = count[i + 1];
        }
    }

    while (m--) {
        int l;
        cin >> l;

        cout << count[l - 1] << endl;
    }

    return 0;
}