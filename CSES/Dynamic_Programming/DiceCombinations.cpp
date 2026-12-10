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
const ll modu = 1e9 +7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vll vec(1e6);
    vec[0] = 1;
    for(int i = 1; i<6; i++){
        vec[i] = vec[i-1]*2;
    }
    for(int i = 6; i<1e6; i++){
        vec[i] = (vec[i-1] + vec[i-2] + vec[i-3] + vec[i-4] + vec[i-5] + vec[i-6])%modu;
    }
    int n;
    cin >> n;
    cout << vec[n-1];
}
