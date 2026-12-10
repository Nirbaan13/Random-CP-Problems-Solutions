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

ll sx,sy,tx,ty;

bool check_func(ll k,const vector<pll>& a, ll n){
    ll b = (k%n)-1;
    ll x=0,y=0;
    if(b>=0){
        x = a[(k%n)-1].first;
        y = a[(k%n)-1].second;
    }
    ll x_displacement = ((k/n)*(a[n-1].first) + x)+sx;
    ll y_displacement = ((k/n)*(a[n-1].second) + y)+sy;
    ll to_compare = abs(tx-x_displacement) + abs(ty-y_displacement);
    if(to_compare<=k){
        return true;
    }
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> sx >> sy >> tx >> ty;
    ll n;
    cin >> n;
    vector<pll> arr(n);
    string s;
    cin >> s;
    for(int i = 0; i<n ;i++){
        if(s[i] == 'U'){
            arr[i].second = 1;
        }
        else if(s[i] == 'D'){
            arr[i].second = -1;
        }
        else if(s[i] == 'L'){
            arr[i].first = -1;
        }
        else{
            arr[i].first = 1;
        }
    }
    for(int i =1 ; i<n ;i++){
        arr[i].first+= arr[i-1].first;
        arr[i].second+=arr[i-1].second;
    }
    ll lo = 0;
    ll hi = 1e18;
    ll min_found =-1;
    while(lo<=hi){
        ll mid = lo + (hi-lo)/2;
        if(check_func(mid,arr,n)){
            hi = mid-1;
            min_found = mid;
        }
        else{
            lo = mid+1;
        }
    }
    cout << min_found;
}
