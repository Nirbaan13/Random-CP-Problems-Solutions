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
    int n, m;
    cin >> n >> m;
    vector<pll> arr;
    ll marker = 0;
    for(int i = 0; i<n ; i++){
        for(int j = 0; j<m ; j++){
            ll t;
            cin >> t;
            arr.push_back({t,marker});
        }
        marker++;
    }
    sort(arr.begin(), arr.end());
    ll s = 0;
    ll e = 0;
    vll count(n,0);
    ll z = n-1;
    count[arr[0].second]++;
    ll an = 1e17;
    while(s<n*m && e<=n*m){
        if(z>0){
            e++;
            if(e==n*m) break;
            if(!count[arr[e].second]) z--;
            count[arr[e].second]++;
        }
        else{
            an = min(an, arr[e].first-arr[s].first);
            if(count[arr[s].second]==1) z++;
            count[arr[s].second]--;
            s++;
        }
    }
    cout << an;
}
