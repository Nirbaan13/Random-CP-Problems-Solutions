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

double f,s,t;
vector<double> arr;

bool check(double d, ll n){
    f= arr[0] + d;
    auto it1 = upper_bound(arr.begin(),arr.end(), f+d);
    if(it1!=arr.end()){
        s = *it1+d;
        auto it2 = upper_bound(arr.begin(),arr.end(), s+d);
        if(it2!=arr.end()){
            t = *it2 + d;
            if(t+d<arr[n-1]) return false;
            else{
                return true;
            }
        }
        else{
            t = s+1;
            return true;
        }
    }
    else{
        s = f+1;
        t = s+1;
        return true;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    arr.resize(n);
    for(int i = 0; i<n ; i++){
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    double lo = 0, hi = 1e9;
    double d;
    double ff,fs, ft;
    for(int iter = 0; iter < 100; iter++){
        double mid = lo+(hi-lo)/2;
        if(check(mid,n)){
            hi = mid;
            d= mid;
            ff = f;
            fs = s;
            ft = t;
        }
        else{
            lo = mid;
        }
    }
    cout << fixed << setprecision(6);
    cout << d << '\n';
    cout << ff << " " << fs << " " << ft;
}
