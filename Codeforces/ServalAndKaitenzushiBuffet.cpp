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
    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> n >> k;
        vll arr(n);
        for(ll i = 0; i<n; i++){
            cin >>  arr[i];
        }
        reverse(arr.begin(), arr.end());
        priority_queue<ll, vll , greater<ll>> pq;
        ll critical = 2*k+1;
        ll allowed = 1;
        ll i = k;
        while(i<n){
            if(pq.empty()){
                pq.push(arr[i]);
                i++;
            }
            else{
                if(pq.top()<arr[i] && pq.size()==allowed){
                    pq.pop();
                    pq.push(arr[i]);
                }
                else if(pq.size()<allowed){
                    pq.push(arr[i]);
                }
                i++;
            }
            if(i==critical){
                critical+=k+1;
                allowed++;
            }
        }
        ll ans = 0;
        while(!pq.empty()){
            ans+= pq.top();
            pq.pop();
        }
        cout << ans << '\n';

    }
}
