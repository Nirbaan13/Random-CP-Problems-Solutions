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

    int t;
    cin >> t;
    while(t--) {
        double n, d, h;

        cin >> n >> d >> h;

        vector<double> y(n);
        for(int j = 0; j < n; j++) {
            cin >> y[j];
        }

        double total_area = 0.5 * d * h * n;

        for(int x = 0; x < n - 1; x++) {
            double diff = y[x+1] - y[x];
            if (diff < h) {
                double overlap_h = h - diff;
                double overlap_d = (d * overlap_h) / h;
                total_area -= 0.5 * overlap_d * overlap_h;
            }
        }

        cout << fixed << setprecision(10) << total_area << "\n";
    }
    return 0;
}
