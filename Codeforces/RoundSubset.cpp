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
    ll n, k;
    cin >> n >>k;
    vector<pll> dp(n+1, {0,0});
    for(int i = 1; i<=n ; i++){
        ll t;
        cin >> t;
        while(t%2==0){
            dp[i].first+=1;
            t/=2;
        }
        while(t%5==0){
            dp[i].second+=1;
            t/=5;
        }
    }
    vector<bool> arr(n+1);
    vector<pll> rec;
    ll m = 0;
    ll idx = 0;
    for(int j = 1; j<=n ; j++){
        if(m<min(dp[j].first, dp[j].second)){
            m =min(dp[j].first, dp[j].second);
            idx = j;
        }
    }
    fill(arr.begin(), arr.end(), false);
    arr[idx] = true;
    rec.push_back(dp[idx]);
    idx = 0;
    for(ll i = 2; i<=k ; i++){
        ll prev = 0;
        ll max_ = 0;
        for(ll j = 1; j<=n ; j++){
            if(arr[j]) continue;
            if(max_< min(dp[j].first+rec[idx].first, dp[j].second+rec[idx].second)){
                arr[prev] = false;
                prev = j;
                arr[prev] = true;
                max_ = min(dp[j].first+rec[idx].first, dp[j].second+rec[idx].second);
            }
        }
        rec.push_back({dp[prev].first+rec[idx].first,dp[prev].second+rec[idx].second});
        idx++;
    }
    cout << min(rec[k-1].first, rec[k-1].second);
}
