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
    ll p[n];
    ll ttl = 0;
    for(int i = 0; i<n ; i ++){
        cin >> p[i];
        ttl+=p[i];
    }
    ll s[n-1];
    ll d[n-1];
    for(int i = 0; i<n-1 ; i ++){
        cin >> s[i];
    }
    for(int i = 0; i<n-1 ; i ++){
        cin >> d[i];
    }
    vector<vll> adj(n);
    for(int i = 0; i<n-1 ; i ++){
        adj[s[i]].push_back(d[i]);
        adj[d[i]].push_back(s[i]);
    }
    ll par = 0;
    ll dp[n]={0};
    deque<pll> dq;
    for(int i = 0;i<adj[0].size(); i++){
        dq.push_back({adj[0][i], 0});
    }
    while(!dq.empty()){
        pll t = dq.front();
        ll temp = t.first;
        par = t.second;
        dp[temp]+= dp[par] + p[par];
        for(ll c: adj[temp]){
            if(c==par) continue;
            dq.push_back({c, temp});
        }
        dq.pop_front();
    }
    ll m = 1e18;
    ll ans = -1;
    for(int i = 0; i<n ; i ++){
        ll mx = 0;
        if(dp[i]>mx){
            mx = dp[i];
        }
        for(ll c: adj[i]){
            if(dp[c]+p[i]==dp[i]){
                continue;
            }
            if(ttl-dp[c]>mx){
                mx = ttl-dp[c];
            }
        }
        if(mx<m){
            m=mx;
            ans = i;
        }
    }
    cout << ans;
}
