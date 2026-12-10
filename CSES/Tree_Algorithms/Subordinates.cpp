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

    int n;
    cin >> n;

    vi parent(n);
    vi children(n, 0);
    vi weight(n, 0);

    parent[0] = -1;

    for(int i = 1; i < n; i++){
        int u;
        cin >> u;
        u--;
        parent[i] = u;
        children[u]++;
    }

    queue<int> q;
    for(int i = 0; i < n; i++){
        if(children[i] == 0){
            q.push(i);
        }
    }

    while(!q.empty()){
        int u = q.front();
        q.pop();

        int p = parent[u];

        if(p != -1){
            weight[p] += (weight[u] + 1);

            children[p]--;

            if(children[p] == 0){
                q.push(p);
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout << weight[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";

    return 0;
}
