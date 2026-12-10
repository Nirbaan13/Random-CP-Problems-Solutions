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
    int q;
    cin >> q;
    while(q--){
        int n;
        cin >> n;
        ll arr[n];
        for(int i = 0; i<n ; i++){
            cin >> arr[i];
        }
        sort(arr,arr+n, greater<ll>());
        ll x;
        ll y;
        int x2, y2;
        cin >> x >> x2;
        cin >> y >> y2;
        ll l = lcm((ll)x2,(ll)y2);
        ll a = x+y;
        ll target;
        cin >> target;
        int hi = n;
        int lo = 0;
        int ans = -1;
        while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            int x1 = mid/x2;
            int y1 = mid/y2;
            int lm = mid/l;
            x1-=lm;
            y1-=lm;
            int i = 0;
            ll t = 0;
            while(lm--){
                t+= a*(arr[i] / 100);
                i++;
            }
            if(x>y){
                while(x1-- && i<mid){
                    t+= x*(arr[i] / 100);
                    i++;
                }
                while(y1-- && i<mid){
                    t+=y*(arr[i] / 100);
                    i++;
                }
            }
            else{
                while(y1-- && i<mid){
                    t+=y*(arr[i] / 100);
                    i++;
                }
                while(x1--&& i<mid){
                    t+= x*(arr[i] / 100);
                    i++;
                }
            }
            if(t<target){
                lo = mid+1;
            }
            else{
                hi = mid-1;
                ans = mid;
            }
        }
        cout << ans << '\n';
    }
}
