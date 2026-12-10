#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long l;
    int n;
    cin >> l >> n;
    set<long long> point;
    multiset<long long> len;
    point.insert(0);
    point.insert(l);
    len.insert(l-0);
    for(int i = 0; i<n; i++)
    {
        long long p;
        cin >> p;
        point.insert(p);
        auto it = point.upper_bound(p);
        long long r= *it;
        it--;
        it--;
        long long l = *it;
        len.erase(len.find(r-l));
        len.insert(r-p);
        len.insert(p-l);
        cout << *len.rbegin() << "\n";

    }

}
