#include <bits/stdc++.h>
using namespace std;
#include <numeric>

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vi> vvi;
typedef vector<string> vs;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef pair<double, double> pdd;
vll arr;
ll n,k;

bool is_possible(ll max_sum){
    int no_ofSub = 1;
    ll sum = 0;
    for(ll i = 0; i<n;i++){
        if (arr[i] > max_sum) return false;
        sum+=arr[i];
        if(sum>max_sum){
            no_ofSub++;
            sum = arr[i];
        }
    }
    if(no_ofSub>k){
        return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
    for(ll i = 0; i<n; i++){
        ll temp;
        cin >> temp;
        arr.push_back(temp);
    }
    ll lo = LLONG_MIN;
    ll hi = LLONG_MAX;
    ll last_possible;
    while(lo<=hi){
        ll mid = lo + (static_cast<unsigned long long>(hi) - lo) / 2;
        if(is_possible(mid)){
            last_possible= mid;
            hi = mid-1;
        }
        else{
            lo = mid+1;
        }
    }
    cout << last_possible;

}
