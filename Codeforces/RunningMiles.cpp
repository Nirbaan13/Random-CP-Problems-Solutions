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
        vi numbers(n);
        vi pref(n);
        vi surf(n);
        for(int i = 0; i<n;i++){
            cin >> numbers[i];
            pref[i] = numbers[i] + i;
            surf[i] = numbers[i]-i;
        }
        for(int i = 1; i<n; i++){
            pref[i] = max(pref[i] , pref[i-1]);
        }
        for(int i = n-2;i>=0;i--){
            surf[i] = max(surf[i], surf[i+1]);
        }
        int best = 0;
        for(int i = 1; i<n-1;i++){
            best = max(best,pref[i-1] + numbers[i] + surf[i+1]);
        }
        cout << best << "\n";

    }

}
