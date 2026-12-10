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
        ll n, m,a,b;
        cin >> n >> m >> a >> b;
        vector<ll> arr(m);
        for(int i = 0; i<m; i++){
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end(), greater<ll>());
        ll time;
        ll size;
        if(a>b){
            time = n-b;
            size = n-a+1;
        }
        else{
            time = b-1;
            size = a;
        }
        int ans = 0;
        int i = 0;
        while(i < m && arr[i]>=time) ++i;
        while(i<m){
            if(time <= size){
                break;
            }
            if(arr[i] <time){
                ans++;
                time--;
            }
            i++;
        }
        cout << ans << '\n';
    }
}
