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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, q;
    cin >> n >> q;
    vll vec(n);
    for(int i =0 ; i<n; i++){
        cin >> vec[i];
    }
    vector<bitset<32>> bits(n);
    for(int i =0 ; i<n; i++){
        bits[i] = bitset<32>(vec[i]);
    }
    vector<vll> pref(n,vll(32,0));
    for(int j = 0 ; j<32; j++){
        for(int i =0 ; i<n; i++){
            if(i==0){
                pref[i][j] = bits[i][j];
            }
            else{
                pref[i][j] = bits[i][j]+pref[i-1][j];
            }
        }
    }
    while(q--){
        ll a,b;
        cin >> a >> b;
        a--;
        b--;
        ll output = 0;
        for(int j = 0 ; j<32; j++){
            int to_check;
            if(a-1>=0){
                to_check = pref[b][j]-pref[a-1][j];
            }
            else{
                to_check = pref[b][j];
            }
            if((to_check&1) == 1){
                output+=(1LL<<j);
            }
        }
        cout << output << '\n';
    }
}
