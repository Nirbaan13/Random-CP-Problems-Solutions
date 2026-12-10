#include <bits/stdc++.h>
using namespace std;

int cnt[1000005];

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int max_val = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
        max_val = max(max_val, x);
    }

    for (int g = max_val; g >= 1; g--) {
        int multiples = 0;

        for (int multiple = g; multiple <= max_val; multiple += g) {
            multiples += cnt[multiple];

            if (multiples >= 2) {
                cout << g << '\n';
                return 0;
            }
        }
    }

    return 0;
}
