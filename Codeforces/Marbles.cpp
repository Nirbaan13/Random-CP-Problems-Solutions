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
void df(int rt, vector<bool> &p, vi &col, int &c, vvi &a)
{
    if(p[rt]) return;
    p[rt] = true;
    col[rt] = c;
    if(c<3) c+=1;
    else c=1;
    int x = a[rt][0];
    df(x,p,col,c,a);
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<bool> p(n, false);
        vvi arr(n);
        vi col(n,0);
        for(int i = 0; i<n ; i++){
            int a;
            cin >> a;
            a--;
            arr[i].push_back(a);
            arr[a].push_back(i);
        }
        for(int i = 0; i<n ; i++){
            if(p[i]) continue;
            int c = 1;
            df(i, p, col, c, arr);
        }
        string q;
        for(int i = 0; i<n ; i++){
            if(col[i] == 1) q+= 'R';
            if(col[i] == 2) q+= 'B';
            if(col[i] == 3) q+= 'G';
        }
        cout << q << '\n';
    }
}
