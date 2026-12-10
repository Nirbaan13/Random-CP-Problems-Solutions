#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef vector<vi> vvi;
typedef vector<string> vs;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef pair<double, double> pdd;

int lis(vll &t){
    vll dp;
    for(ll x: t){
        auto it = lower_bound(dp.begin(),dp.end(), x);
        if(it==dp.end()){
            dp.push_back(x);
        }
        else{
            *it = x;
        }
    }
    return dp.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    vll a(n+1);
    vll b(n+1);
    a[0]=0;
    b[0]=0;
    for(int i = 1; i<=n; i++){
        cin >> a[i];
    }
    for(int i = 1; i<=n; i++){
        cin >> b[i];
    }
    vll ta(n+1,0);
    for(int i = 1; i<=n; i++){
        ta[a[i]]=i;
    }
    for(int i = 1; i<=n; i++){
        b[i]=ta[b[i]];
    }
    vll k(n);
    for(int i = 1; i<=n; i++){
        k[i-1]=b[i];
    }

    int out=lis(k);
    cout << out <<'\n';
}
