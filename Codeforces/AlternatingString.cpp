#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<vll> vvll;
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
        ll n;
        cin >> n;
        vvll even(n, vll(26));
        vvll odd(n, vll(26));
        vll total_odd(26,0);
        vll total_even(26,0);
        string a;
        cin >> a;
        ll oper = 0;
        even[0][a[0]-'a']++;
        for(ll i = 1; i < n; i++){
            for(int j = 0; j < 26; j++){
                even[i][j] = even[i-1][j];
                odd[i][j] = odd[i-1][j];
            }
            if(i % 2 == 0) even[i][a[i]-'a']++;
            else odd[i][a[i]-'a']++;
        }
        if(!(n%2)){
            ll max_odd = 0;
            ll max_even = 0;
            for(int i = 0; i<26; i++){
                max_odd = max(odd[n-1][i], max_odd);
            }
            for(int i = 0; i<26; i++){
                max_even = max(even[n-1][i], max_even);
            }
            oper+= (n/2 - max_odd) + (n/2 - max_even);
        }
        else if(n%2){
            for(ll i= 0; i<n; i++){
                ll max_odd = 0;
                ll cur_oper = 0;
                ll max_even = 0;
                for(int j =0; j<26; j++){
                    if(i==0){
                        max_odd = max(max_odd, even[n-1][j] - even[0][j]);
                        max_even = max(max_even, odd[n-1][j] - odd[0][j]);
                        cur_oper = (((n-1)/2) - max_odd) + (((n-1)/2) - max_even);
                        oper = 1 + cur_oper;
                    }
                    else{

                        max_odd = max(max_odd, odd[i-1][j] + (even[n-1][j]-even[i][j]));
                        max_even = max(max_even, even[i-1][j] + (odd[n-1][j]-odd[i][j]));
                        cur_oper = cur_oper = (((n-1)/2) - max_odd) + (((n-1)/2) - max_even);
                        oper = min(oper, 1 + cur_oper);
                    }
                }
            }
        }
        cout << oper << '\n';

    }

}
