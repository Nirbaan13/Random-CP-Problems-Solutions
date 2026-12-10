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
vs m(8, string(8, '.'));
vi diag1(15, 0);
vi diag2(15,0);
vvi n(8,vi(8));
int ct = 0;
vi col(8,0);
void done(int y);
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i = 0; i<8;i++){
        for(int j = 0 ; j<8 ; j++){
            cin >> m[i][j];
        }
    }
    for(int i = 0; i<8;i++){
        for(int j = 0 ; j<8 ; j++){
            if(m[i][j]=='.'){
                n[i][j] = 0;
            }
            else{
                n[i][j] = 1;
            }

        }
    }
    done(0);
    cout << ct;

}

void done(int y){
    if(y==8){
        ct++;
        return;
    }
    else{
        for(int x = 0; x<8 ; x++){
            if(diag1[x+y] || diag2[x-y+7] || col[x] || n[x][y]) continue;
            diag1[x+y] = diag2[x-y+7] = col[x] = 1;
            done(y+1);
            col[x] = diag1[x+y] = diag2[x-y+7] = 0;
        }
    }

}
