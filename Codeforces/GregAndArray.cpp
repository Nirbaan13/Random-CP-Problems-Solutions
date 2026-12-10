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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,k;
    cin >> n >> m >> k;
    vll a(n+1);
    vll diff(n+1,0);
    for(int i =0 ; i<n ;i++){
        cin >> a[i];
    }
    vvll oper(m, vll(3));
    for(int i =0; i<m;i++){
        int l,r,d;
        cin >> l >> r >> d;
        oper[i][0] = l-1;
        oper[i][1] = r-1;
        oper[i][2] = d;
    }
    vll s(m+1,0);
    for(int i=0; i<k;i++){
        ll x,y;
        cin >> x >> y;
        x--;
        y--;
        s[x]++;
        s[y+1]--;
    }
    for(int i =1; i<m;i++){
        s[i] = s[i-1]+s[i];
    }
    for(int i = 0; i<m; i++){
        diff[oper[i][0]]+= s[i]*oper[i][2];
        diff[oper[i][1]+1]-= s[i]*oper[i][2];
    }
    for(int i =1 ; i<n ;i++){
        diff[i] = diff[i]+diff[i-1];
    }
    for(int i =0 ; i<n ;i++){
        a[i] = diff[i]+a[i];
    }
    for(int i =0 ; i<n ;i++){
        if(i){
            cout << a[i] << " ";
        }
        else{
            cout << a[i] << " ";
        }

    }
}
