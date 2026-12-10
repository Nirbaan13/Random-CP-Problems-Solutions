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
vector<bool> arr;
vvi roads;
int ans = 0;
int last = 1;
vector<pii> sol;
int n, m;
bool check(){
    for(int i = last; i<n+1; i++){
        if(!arr[i]){
            ans++;
            sol.push_back({last, i});
            last = i;
            return false;
        }
    }
    return true;
}

void func(int a){
    if(arr[a]) return;
    arr[a] = true;
    for(auto u : roads[a]){
        func(u);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >>  n >> m;
    arr.resize(n+1, false);
    arr[0] = true;
    roads.resize(n+1);
    for(int i = 0; i<m; i++){
        int u,v;
        cin >> u >> v;
        roads[u].push_back(v);
        roads[v].push_back(u);

    }

    do{
        func(last);
    }while(!check());
    cout << ans << '\n';
    for(int i = 0; i< sol.size(); i++){
        cout << sol[i].first << " " << sol[i].second << '\n';
    }

}
