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
        double h,c,q;
        cin >> h >> c>> q;
        ll up = 1e9;
        ll down = 1;
        double best[2]= {abs(q-(h+c)/2), 2};
        while(up>=down){
            ll avg = (up+down)/2;
            double a = ((avg*h) + ((avg-1)*c))/(2 * avg - 1);
            double error = abs(q-a);
            if(a>q){
                down = avg+1;

            }
            else{
                up = avg-1;
            }
            if(error<best[0]){
                best[0] =error;
                best[1] = 2 * avg - 1;
            }

        }
        cout << fixed << setprecision(0) << best[1] << '\n';
    }
}
