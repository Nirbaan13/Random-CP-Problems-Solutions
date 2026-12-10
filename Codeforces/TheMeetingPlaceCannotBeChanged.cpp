#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef vector<vi> vvi;
typedef vector<string> vs;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef pair<double, double> pdd;
typedef double db;
typedef vector<pdd> vpd;

bool to_check(const vpd& a, double t, int n) {
    double max_left = -1e18;
    double min_right = 1e18;

    for (int i = 0; i < n; i++) {
        double left_bound = a[i].first - a[i].second * t;
        double right_bound = a[i].first + a[i].second * t;

        max_left = max(max_left, left_bound);
        min_right = min(min_right, right_bound);
    }

    return max_left <= min_right;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vpd arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first;
    }
    for (int i = 0; i < n; i++) {
        cin >> arr[i].second;
    }

    sort(arr.begin(), arr.end());

    double hi = 1e9;
    double lo = 0;

    for (int iter = 0; iter < 100; iter++) {
        double mid = lo + (hi - lo) / 2.0;

        if (to_check(arr, mid, n)) {
            hi = mid;
        } else {
            lo = mid;
        }
    }

    cout << fixed << setprecision(12) << hi << "\n";

    return 0;
}
