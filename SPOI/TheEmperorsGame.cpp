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
ll n,m,q;

ll dit(ll x, ll y) {
    ll diff = abs(x - y);
    return min(diff, 2 * n - diff);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >>n >> m >> q;
    vector<pll> con;
    for(int i =0; i<m; i++){
        ll k;
        cin >> k;
        con.push_back({n+k,k});
        con.push_back({k,n+k});
    }
    sort(con.begin(), con.end());
    while(q--){
        ll x,y;
        cin >> x >> y;
        ll d = dit(x, y);
        auto it1 = lower_bound(con.begin(), con.end(), make_pair(x, -1LL));
        auto it2 = con.end();
        if(it1==con.begin()){
            it2 =  prev(con.end());
        }
        else if(it1==con.end()){
            it2 =  prev(con.end());
            it1 = con.begin();
        }
        else{
            it2 = prev(it1);
        }
        pll a = *it1;
        pll b = *it2;
        d = min(d, dit(x, a.first)  + dit(y, a.second) + 1);
        d = min(d, dit(x, a.second) + dit(y, a.first)  + 1);
        d = min(d, dit(x, b.first)  + dit(y, b.second) + 1);
        d = min(d, dit(x, b.second) + dit(y, b.first)  + 1);
        cout << d << '\n';
    }
}
