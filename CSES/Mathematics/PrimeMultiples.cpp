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
    ll n,k;
    cin >> n >> k;
    vll arr(21,0);
    for (int i = 0; i < k; i++){
        cin >> arr[i];
    }
    ll ans = 0;
    for(int i = 1; i<(1<<k); i++){
        bitset<21> bit(i);
        ll lcm = 1;
        int op = 0;
        bool overflow = false;
        for(int j = 0; j<k; j++){
            if(bit[j]==1){
                op++;
                if (lcm > n / arr[j]) {
                    overflow = true;
                    break;
                }
                lcm*=arr[j];
            }
        }
        if (overflow) continue;
        if(op%2){
            ans+=(n/lcm);
        }
        else{
            ans-=(n/lcm);
        }
    }
    cout << ans;
}
