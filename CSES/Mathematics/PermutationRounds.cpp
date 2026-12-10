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
vll vec;
vector<bool> arr;
const ll modulo = 1e9+7;

vll mod(vll m){
    vll a(1e5+1,0);
    vll b(1e5+1,0);
    for(ll no: m){
        for(ll i = 2; i*i<=no; i++){
            ll t = 0;
            while(no%i==0){
                t++;
                if(a[i]<t){
                    a[i]++;
                    if (b[i] == 0) b[i] = i;
                    else b[i] = (b[i] * i) % modulo;
                }
                no/=i;
            }
        }
        if(no>1){
            if(a[no]<1){
                a[no]++;
                if (b[no] == 0) b[no] = no % modulo;
                else b[no] = (b[no] * no) % modulo;
            }
        }
    }
    return b;

}

ll cycle(ll t, ll a){
    if(arr[t]) return a;
    arr[t] = true;
    return cycle(vec[t], a+1);

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    vec.resize(n+1);
    arr.resize(n+1);
    fill(arr.begin(), arr.end(), false);
    for(int i = 1; i<=n ; i++){
        cin >> vec[i];
    }
    vll lm;
    for(int i = 1; i<=n ; i++){
        if(arr[i]) continue;
        lm.push_back(cycle(vec[i], 0));
    }
    ll ans = 1;
    vll a = mod(lm);
    for(int i = 1; i<1e5+1; i++){
        if(a[i]!=0){
            ans=(ans*a[i])%modulo;
        }
    }
    cout << ans;
}
