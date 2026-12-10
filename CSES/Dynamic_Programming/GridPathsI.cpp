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
ll const mod = 1e9 +7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    vector<vector<bool>> arr(n+1, vector<bool>(n+1,false));
    vector<vll> dp(n+1, vll(n+1,0));
    for(int i = 1; i<n+1; i++){
        for(int j = 1; j<n+1; j++){
            char c;
            cin >> c;
            if(c=='*'){
                arr[i][j] = true;
            }
        }
    }
    int it = 1;
    if(!arr[1][1]) dp[1][1] =1;
    arr[1][1] = true;
    for(int i = 1; i<n+1; i++){
        for(int j = 1; j<n+1; j++){
            if(arr[i][j]) continue;
            else{
                dp[i][j] = (dp[i-1][j]+dp[i][j-1])%mod;
            }
        }
    }
    cout << dp[n][n];
}
