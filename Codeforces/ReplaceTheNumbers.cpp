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
    int q;
    cin >> q;
    map<int, vi> mp;
    int idx= 0;
    while(q--){
        int d;
        cin >> d;
        if(d==1){
            int t;
            cin >> t;
            mp[t].push_back(idx);
            idx++;
        }
        else{
            int a, t;
            cin >> a >> t;
            if(a==t) continue;
            if(int(mp[t].size())>int(mp[a].size())){
                mp[t].insert(mp[t].end(), mp[a].begin(), mp[a].end());
                mp[a].clear();
            }
            else{
                mp[a].insert(mp[a].end(), mp[t].begin(), mp[t].end());
                mp[t].clear();
                swap(mp[t], mp[a]);
            }
        }
    }
    int arr[idx];
    for(const auto& [value, ids]: mp){
        for(const int& element: ids){
            arr[element] = value;
        }
    }
    for(int i = 0; i<idx; i++){
        cout << arr[i]<< '\n';
    }
}
