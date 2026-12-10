#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> pii;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while(t--){
            int n, m;
            cin >> n >> m;
            vi vec(n);
            set<pair<int, int>> idx;

            cin >> vec[0];
            int last = vec[0];
            idx.insert({0, vec[0]});

            for(int i = 1; i < n; i++){
                cin >> vec[i];
                if(vec[i] < last){
                    last = vec[i];
                    idx.insert({i, vec[i]});
                }
            }

            while(m--){
                int k, d;
                cin >> k >> d;
                k--;

                vec[k] -= d;

                auto itr2 = idx.lower_bound({k, -1});

                if (itr2 != idx.end() && itr2->first == k) {

                    idx.erase(itr2);
                    idx.insert({k, vec[k]});
                }

                else {
                    bool becomes_head = false;
                    if (itr2 == idx.begin()) {

                        becomes_head = true;
                    } else {

                        auto itr1 = prev(itr2);
                        if (vec[k] < itr1->second) {
                            becomes_head = true;
                        }
                    }

                    if (becomes_head) {
                        idx.insert({k, vec[k]});
                    }
                }

                auto it = idx.upper_bound({k, (int)2e9});
                while (it != idx.end() && it->second >= vec[k]) {
                    it = idx.erase(it);
                }

                cout << idx.size() << (m ? " " : "");
            }
            cout << '\n';
        }
    }
    return 0;
}
