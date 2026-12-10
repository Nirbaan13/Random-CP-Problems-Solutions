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
typedef vector<bool> vb;
char grid[1001][1001];
int n, m;
bool vis[1001][1001];

void def(int r, int c){
    if(r>n||c>m||r<=0||c<=0) return;
    if(vis[r][c]) return;
    vis[r][c] = true;
    def(r,c-1);
    def(r-1,c);
    def(r+1,c);
    def(r,c+1);

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for(int i =1 ; i<=n; i++){
        for(int j =1 ; j<=m; j++){
            cin >> grid[i][j];
            if(grid[i][j] == '#'){
                vis[i][j] = true;
            }
        }
    }
    int room = 0;
    for(int i =1 ; i<=n; i++){
        for(int j =1 ; j<=m; j++){
            if(vis[i][j]) continue;
            room++;
            def(i,j);
        }
    }
    cout << room;
}
