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
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vll arr(n);
        for(int i = 0; i<n; i++){
            cin >> arr[i];
        }
        ll m = -1e9;
        int s = 0;
        for(int i = 0; i<n; i++){
            m = max(m, arr[i]);
            if(arr[i]<m) s = max(s,(int)log2(m-arr[i])+1);
        }
        cout << s << '\n';
    }
}
