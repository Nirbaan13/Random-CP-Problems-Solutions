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
#define vb vector<bool>
vvi adj;
vi out;
vb v;
vb b;
vector<pii> degree;
bool y = true;

void def(int u, int p){
    v[u] = true;
    for(int q: adj[u]){
        if(q==p) continue;
        if(v[q] &&!b[q]){
            out[q]++;
            degree.pb({q,u});
        }
        else if(!v[q]){
            def(q, u);
        }
    }
    if(p!=-1){
        if(out[u]%2==0){
            degree.pb({p,u});
            out[p]++;
        }
        else{
            degree.pb({u,p});
            out[u]++;
        }
    }
    b[u] = true;
    if(p==-1){
        if(out[u] %2 == 1){
            y = false;
        }
    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    adj.resize(n+1);
    out.resize(n+1);
    v.resize(n+1);
    fill(v.begin(), v.end(), false);
    b.resize(n+1);
    fill(b.begin(), b.end(), false);
    fill(out.begin(), out.end(), 0);
    v[0] = true;
    for(int i = 0; i<m; i++){
        int a,b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    for(int i = 0; i<=n; i++){
        if(v[i]) continue;
        def(i, -1);
        if(!y){
            cout << "IMPOSSIBLE" ;
            return 0;
        }
    }

    for(int i = 0; i<degree.size(); i++){
        cout << degree[i].first << " " << degree[i].second << '\n';
    }
    return 0;
}
