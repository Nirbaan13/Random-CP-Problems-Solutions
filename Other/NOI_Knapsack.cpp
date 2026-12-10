#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Item {
    ll v, w, k;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int S, N;
    cin >> S >> N;

    vector<Item> a(N);

    for (auto &x : a) {
        cin >> x.v >> x.w >> x.k;
    }

    sort(a.begin(), a.end(), [](const Item &x, const Item &y) {
        return x.v > y.v;
    });

    vector<int> used(S + 1, 0);
    vector<ll> dp(S + 1, 0);

    for (auto x : a) {
        int w = (int)x.w;

        ll cnt = min(x.k, (ll)(S / w - used[w]));

        if (cnt <= 0) continue;

        used[w] += (int)cnt;

        ll p = 1;

        while (cnt > 0) {
            ll take = min(p, cnt);

            int weight = (int)(take * w);
            ll value = take * x.v;

            for (int j = S; j >= weight; j--) {
                dp[j] = max(dp[j], dp[j - weight] + value);
            }

            cnt -= take;
            p *= 2;
        }
    }

    cout << dp[S] << '\n';
}
