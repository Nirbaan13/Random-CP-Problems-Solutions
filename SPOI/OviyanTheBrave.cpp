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
    int n;
    cin >> n;
    vector<vll> dp(n+1 , vll(n+1));
    vll b(n+1, 0);
    vll arr(n+1,0);
    vll pref(n+1,0);
    for(int i = 1; i<=n ; i++){
        cin >> arr[i];
    }
    for(int i = 1; i<=n ; i++){
        cin >> b[i];
    }
    pref[1] = b[1];
    for(int i = 2; i<=n ; i++){
        pref[i] = pref[i-1] + b[i];
    }
    for(int i = 1; i<=n ; i++){
        for(int j = 1; j<=n ; j++){
            if(j==i){
                dp[i][j] = -arr[i];
            }
            else if(j<i){
                dp[i][j] = pref[n]-pref[i-1] + pref[j-1] - arr[j];
            }
            else{
                dp[i][j] = pref[j-1] - pref[i-1]-arr[j];
            }
        }
    }
    ll mina = 1e18;
    for(int i = 1; i<=n ; i++){
        ll man = 1e18;
        for(int j = 1; j<=n ; j++){
            man = min(man, dp[i][j]);
        }
        man = abs(man);
        mina= min(mina , man);
    }
    cout << mina;
}
