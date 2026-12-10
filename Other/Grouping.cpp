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
        int n,m;
        cin >> n >> m;
        for (int i = 0; i < n; i++) {
            string row;
            cin >> row;
        }
        if(n%2==0){
            cout << "yes" << '\n';
        }
        else if(m%2==0){
            cout << "yes" << '\n';
        }
        else{
            cout << "no" <<'\n';
        }
    }
}
