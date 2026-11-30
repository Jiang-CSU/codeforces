#include <iostream>
#include <string>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        if (n % 2 != 0) {
            cout << "NO" << '\n';
            continue;
        }

        int total1 = 0;
        int total2 = 0;
        for (int i = 0; i < n; i+=2) {
            total1 += (s[i] - '0');
            total2 += (s[i + 1] - '0');
        }

        if (total1 - total2 == n / 2 || total2 - total1 == n / 2) {
            cout << "NO" << '\n';
        } else {
            cout << "YES" << '\n';
        }
        
    }

    return 0;
}