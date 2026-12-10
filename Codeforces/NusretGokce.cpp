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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,m;
    cin >> n >> m;
    vll arr(n);
    for(ll i =0; i<n;i++){
        cin >> arr[i];
    }
    for(ll i = 1; i<n;i++){
        arr[i] = max(arr[i-1]-m,arr[i]);
    }
    for(ll i = n-2; i>=0;i--){
        arr[i] = max(arr[i+1]-m,arr[i]);
    }
    for(ll i =0; i<n;i++){
        cout << arr[i] << " ";
    }
}
