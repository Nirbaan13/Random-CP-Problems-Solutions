#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    multiset<long long> p;
    vector<long long> c;
    for(int j = 0; j<n ; j++)
    {
        long long x;
        cin >> x;
        p.insert(x);
    }
    for(int i =0;i<m;i++)
    {
        long long q;
        cin >> q;
        c.push_back(q);
    }
    for(int a; a<m;a++)
    {
        auto it = p.upper_bound(c[a]);
        if(it == p.begin()){
            cout << -1 << "\n";
        }
        else{
            --it;
            cout << *it << "\n";
            p.erase(it);
        }
    }

}
