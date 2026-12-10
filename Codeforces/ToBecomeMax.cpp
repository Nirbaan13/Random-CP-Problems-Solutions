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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        vll arr(n);
        ll global_max = 0;
        for(ll i = 0; i<n; i++){
            cin >> arr[i];
            global_max = max(global_max, arr[i]);
        }

        ll ans = global_max;

        for(ll i = 0; i<n-1; i++){
            vll vec=arr;
            ll opr = k;
            ll needed = max(0LL, (vec[i+1] + 1) - vec[i]);
            if (opr < needed) {
                vec[i] += opr;
                opr = 0;
            }
            else {
                vec[i] += needed;
                opr -= needed;
            }

            for (ll j = i + 1; j < n; j++) {

                if (vec[j - 1] - vec[j] > 1) {
                    ll need = vec[j - 1] - vec[j] - 1;
                    if (opr >= need) {
                        opr -= need;
                        vec[j] = vec[j - 1] - 1;
                    } else {
                        vec[j] += opr;
                        opr = 0;
                        break;
                    }
                }

                ll chain_len = j - i + 1;

                ll limit = LLONG_MAX;
                if (j < n - 1) {
                    limit = max(0LL, (vec[j + 1] + 1) - vec[j]);
                }

                ll possible_lifts = opr / chain_len;
                ll actual_lift = min(possible_lifts, limit);

                if (actual_lift > 0) {
                    for (ll k = i; k <= j; k++) {
                        vec[k] += actual_lift;
                    }
                    opr -= actual_lift * chain_len;
                }

                if (j < n - 1 && actual_lift < possible_lifts && vec[j] < vec[j + 1] + 1) {
                    break;
                }
            }
            ans = max(ans, vec[i]);
        }
        cout << ans << '\n';
    }
    return 0;
}
