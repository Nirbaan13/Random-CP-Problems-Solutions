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
    ll n, x;
    cin >> n >> x;
    vll dp(1e6+1, 0);
    vll vec(n);
    for(int i = 0;i<n; i++){
        cin >> vec[i];
    }
    sort(vec.begin(), vec.end());
    dp[vec[0]] = 1;
    vll temp;
    temp.push_back(vec[0]);
    int j = 1;
    for(ll i = vec[0]+1; i<1e6+1; i++){
        if(j<n && i == vec[j]){
            dp[i] = 1;
            j++;
            temp.push_back(i);
        }
        else{
            ll t = 1e9;
            for(ll k =0; k<temp.size(); k++){
                if(dp[i-temp[k]]!=0){
                    t = min(t, dp[i-temp[k]]+1);
                }
            }
            if(t==1e9){
                dp[i] = 0;
            }
            else{
                dp[i] = t;
            }
        }
    }
    if(dp[x] == 0){
        cout << -1;
    }
    else{
        cout << dp[x];
    }

}
