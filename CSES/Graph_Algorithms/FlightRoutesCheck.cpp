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
typedef vector<bool> vb;

vvi adj;
vb vis;
vvi radj;
vb rvis;

void def(int u){
    if(vis[u]) return;
    vis[u] = true;
    for( int v : adj[u]){
        def(v);
    }
}

void rdef(int u){
    if(rvis[u]) return;
    rvis[u] = true;
    for( int v : radj[u]){
        rdef(v);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    adj.resize(n+1);
    vis.resize(n+1);
    fill(vis.begin(), vis.end(), false);
    vis[0] = true;
    for(int i = 0; i<m; i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }
    def(1);
    for(int i = 1; i<=n; i++){
        if(!vis[i]){
            cout << "NO" << '\n';
            cout << 1 << " " << i;
            return 0;
        }
    }
    radj.resize(n+1);
    rvis.resize(n+1);
    fill(rvis.begin(), rvis.end(), false);
    rvis[0] = true;
    for(int i = 1; i<=n; i++){
        for(int j =  0; j < adj[i].size(); j++){
            radj[adj[i][j]].push_back(i);
        }
    }
    rdef(1);
    for(int i = 1; i<=n; i++){
        if(!rvis[i]){
            cout << "NO" << '\n';
            cout << i << " " << 1;
            return 0;
        }
    }
    cout << "YES";
}
