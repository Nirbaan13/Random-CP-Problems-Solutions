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
        int n, q;
        cin >> n >> q;
        ll arr[1001][1001]={0};
        ll pref[1001][1001]={0};
        for(int i = 0; i<n; i++){
            ll h,w;
            cin >> h >> w;
            arr[h][w] += h*w ;
        }
        for(int i = 1; i<=1000; i++){
          for(int j = 1; j<=1000; j++){
            pref[i][j] = arr[i][j]+pref[i-1][j]+pref[i][j-1]- pref[i-1][j-1];
          }
        }
        while(q--){
            ll hs, ws, hb, wb;
            cin >> hs >> ws >> hb >> wb;
            cout << pref[hb-1][wb-1] +pref[hs][ws] - pref[hb-1][ws]-pref[hs][wb-1] << '\n';
        }
    }
}
