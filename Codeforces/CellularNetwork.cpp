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
    int n, m;
    cin >> n >> m;
    vi cities(n);
    vi tower(m);
    for(int i = 0; i<n;i++){
        cin >> cities[i];
    }
    for(int j = 0; j<m;j++){
        cin >> tower[j];
    }
    vi closest(n,INT_MAX);
    for(int i = 0; i<n ;i++){
        auto it1 = upper_bound(begin(tower),end(tower), cities[i]);
        auto it2 = lower_bound(begin(tower),end(tower), cities[i]);
        int i1 = it1 - tower.begin();
        int i2 = it2 - tower.begin();
        bool did_it_happen = false;
        if(i1 == m){
            if(i2 == m){
                closest[i] = cities[i]-tower[m-1];
            }
            else{
                closest[i] = 0;
            }
            did_it_happen = true;
        }
        i1--;
        if(i1==-1 && !did_it_happen){
            closest[i] = tower[i2] - cities[i];
        }
        else if(!did_it_happen){
            int toSub = min(cities[i]-tower[i1], tower[i2]-cities[i]);
            closest[i] = toSub;
        }
    }
    int ans = 0;
    for(int j = 0; j<n;j++){
        ans = max(ans, closest[j]);
    }
    cout << ans;

}
