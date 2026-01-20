#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    string s;
    while (cin >> s) {
        int max_zeros = 0;
        int max_ones = 0;

        int current_zeros = 0;
        int current_ones = 0;

        for (char c : s) {
            if (c == '0') {
                current_zeros++;
                current_ones = 0;
                max_zeros = max(max_zeros, current_zeros);
            }
            else if (c == '1') {
                current_ones++;
                current_zeros = 0;
                max_ones = max(max_ones, current_ones);
            }
        }

        cout << max_zeros << " " << max_ones << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}