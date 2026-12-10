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
const ll mod = 1e9+7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,x;
    cin >> n >> x;
    vll dp(x+1, -1);
    vll vec(n);
    for(int i = 0; i<n ; i++){
        cin >> vec[i];
    }
    sort(vec.begin(), vec.end());
    for(int i = 0; i<n ; i++){
        if(vec[i]>x){
            break;
        }
        dp[vec[i]] =1;
    }
    for(ll i = 1; i< x+1; i++){
        bool c = true;
        for(ll j = 0; j<n ; j++){
            if(i-vec[j]<=0){
                break;
            }
            if(dp[i-vec[j]] != -1){
                if(c){
                    dp[i] = max(0LL,dp[i]);
                    c = false;
                }
                dp[i]=(dp[i]+dp[i-vec[j]])%mod;
            }
        }
    }
    if(dp[x] == -1){
        cout << 0;
    }
    else cout << dp[x];
}
