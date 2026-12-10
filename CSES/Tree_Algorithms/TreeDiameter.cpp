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
#define pb push_back
vvi adj;
vi depth;

void def(int u, int p){
    for(int v: adj[u]){
        if(v == p) continue;
        depth[v] = 1+depth[u];
        def(v, u);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    adj.resize(n+1);
    depth.resize(n+1);
    for(int i = 0; i<n-1 ; i++){
        int u, v;
        cin >> u >> v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    for(int i = 1; i<=n ; i++){
        if(adj[i].size()==1){
            depth[i] = 0;
            def(i, -1);
            break;
        }
    }
    int a = 0;
    int f = 0;
    for(int i = 1; i<=n ; i++){
        if(a<depth[i]){
            a= depth[i];
            f = i;
        }

    }
    depth.clear();
    depth[f] = 0;
    def(f ,-1);
    int b = 0;
    for(int i = 1; i<=n ; i++){
        b = max(b, depth[i]);
    }
    cout << b;

}
