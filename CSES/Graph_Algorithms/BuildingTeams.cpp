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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n , m;
    cin >> n >> m;
    int col =1;
    vi visit(n+1, false);
    visit[0] = true;
    vi ans(n, 0);
    vvi connection(n+1);
    for(int i = 0; i<m ; i++){
        int u, v;
        cin >> u >> v;
        connection[u].push_back(v);
        connection[v].push_back(u);
    }
    queue<int> q;
    for(int i= 0; i<n;i++){
        if(ans[i]!=0) continue;
        ans[i] = 1;
        q.push(i+1);

        while(!q.empty()){
            int s = q.front();
            q.pop();
            if(ans[s-1] == 1){
                col = 2;
            }
            else{
                col = 1;
            }
            for(int u: connection[s]){
                if(visit[u]){
                    if(ans[u-1] == col){
                        continue;
                    }
                    else{
                        cout << "IMPOSSIBLE";
                        return 0;
                    }
                }
                visit[u] = true;
                ans[u-1] = col;
                q.push(u);
            }

        }
    }
    for(int u : ans){
        cout << u << " ";
    }
    return 0;

}
