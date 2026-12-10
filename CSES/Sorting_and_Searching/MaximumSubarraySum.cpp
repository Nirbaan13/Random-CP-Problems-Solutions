#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vi> vvi;
typedef vector<string> vs;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef pair<double, double> pdd;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;

    ll current_sum = 0;
    ll max_so_far = -2e18;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;

        current_sum = max(x, current_sum + x);

        max_so_far = max(max_so_far, current_sum);
    }

    cout << max_so_far << endl;

    return 0;
}
