#include <iostream>
#include <string>
#include <map>

int main() {

    int n;
    std::cin >> n;

    std::map<std::string, int> scores;

    while (n--) {
        std::string s;
        std::cin >> s;

        scores[s]++;
    }

    auto max = scores.begin();
    for (auto it = scores.begin(); it != scores.end(); it++) {
        if (it->second > max->second) {
            max = it;
        }
    }

    std::cout << max->first;
    return 0;
}