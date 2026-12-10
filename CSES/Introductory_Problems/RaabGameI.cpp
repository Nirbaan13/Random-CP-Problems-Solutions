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
        int n,a,b;
        cin >> n >> a >> b;
        vi result_t(n);
        vi result_b(n);
        if((a==0 && b!=0)||(a!=0 && b==0)){
            cout << "NO" << '\n';
            continue;
        }
        if(a==n || b==n || a+b >n){
            cout << "NO" << '\n';
            continue;
        }
        cout << "YES" << '\n';
        int tie = n-(a+b);
        for(int i = 0; i<tie;i++){
            result_t[i] = i+1;
            result_b[i] = i+1;
        }
        if(a>=b){
            if(a==b){
                while(b>=1){
                result_t[tie] = tie+1;
                result_b[tie] = tie+2;
                result_t[tie+1] = tie+2;
                result_b[tie+1] = tie+1;
                a--;
                b--;
                tie+=2;
                }
            }
            else{
                while(b>1){
                result_t[tie] = tie+1;
                result_b[tie] = tie+2;
                result_t[tie+1] = tie+2;
                result_b[tie+1] = tie+1;
                a--;
                b--;
                tie+=2;
                }
                result_b[tie] = n;
                result_t[tie] = tie+1;
                tie++;
                for(int x = tie; x<n; x++){
                    result_t[x] = x+1;
                    result_b[x] = x;
                }
            }
            for(int j =0; j<n; j++){
                cout << result_t[j] << " ";
            }
            cout << '\n';
            for(int j =0; j<n; j++){
                cout << result_b[j] << " ";
            }
            cout << '\n';

        }
        else{
            while(a>1){
                result_t[tie] = tie+1;
                result_b[tie] = tie+2;
                result_t[tie+1] = tie+2;
                result_b[tie+1] = tie+1;
                a--;
                b--;
                tie+=2;
            }
            result_t[tie] = n;
            result_b[tie] = tie+1;
            tie++;
            for(int x = tie; x<n; x++){
                result_b[x] = x+1;
                result_t[x] = x;
            }
            for(int j =0; j<n; j++){
               cout << result_t[j] << " ";
            }
            cout << '\n';
            for(int j =0; j<n; j++){
                cout << result_b[j] << " ";
            }
            cout << '\n';

        }

    }
}
