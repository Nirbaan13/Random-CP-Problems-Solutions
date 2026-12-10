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
    ll n;
    cin >> n;
    vll dp(n,1);
    vector<pll> lim(n);
    for(int i = 0; i<n ; i++){
        ll l,r;
        cin >> l >> r;
        lim[i].first = max(l,1LL);
        lim[i].second = max(r,1LL);
    }
    set<ll> r_l;
    vector<vll> activate_help(n);
    for(int i = 0; i<n ; i++){
        ll l = lim[i].first;
        ll r = lim[i].second;
        if(i+r+1<n){
            activate_help[i+r+1].push_back(i);
        }
        for(ll x:activate_help[i]){
            r_l.insert(x);
        }
        if(i!=0){
            dp[i] = max(dp[i-1], dp[i]);
        }
        if(i-l<0){
            continue;
        }
        else{
            auto it = r_l.lower_bound(i-l);
            if(it==r_l.begin()){
                continue;
            }
            it = prev(it);
            dp[i]=max(dp[i-1], 1+ dp[*it]);
        }
    }
    cout << dp[n-1];
}
