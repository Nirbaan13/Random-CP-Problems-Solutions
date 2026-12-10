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
vector<vll> adj;
vll dt;
vll dp;
vector<bool> vt;
vi order;
void df(ll i){
    queue<int> q;
    vt[i] = true;
    dt[i] = 0;
    dp[i]=0;
    q.push(i);
    while(!q.empty()){
        ll u = q.front();
        q.pop();
        order.push_back(u);
        for(ll v:adj[u]){
            if(!vt[v]){
                vt[v]=true;
                dt[v]=dt[u]+1;
                dp[v]=dt[v];
                q.push(v);
                order.push_back(v);
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin >> t;
    while(t--){
        ll n, m;
        cin >> n >> m;
        adj.assign(n+1, {});
        dt.assign(n+1, 1e18);
        dp.assign(n+1, 1e18);
        vt.assign(n+1, {});
        fill(vt.begin(), vt.end(), false);
        for(int i = 0; i<m; i++){
            ll u,v;
            cin >> u >> v;
            adj[u].push_back(v);
        }
        order.clear();
        df(1);
        for(int i = (int)order.size() - 1; i >= 0; i--){
            ll v = order[i];
            for(ll u : adj[v]){
                if(dt[u] <= dt[v]) dp[v] = min(dp[v], dt[u]);
                else dp[v] = min(dp[v], dp[u]);
            }
        }
        for(int i = 1; i<=n; i++){
            cout << dp[i] << " ";
        }
        cout << '\n';
    }

}
