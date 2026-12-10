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

vi prime(ll n){
    vi factor;
    while(n%2==0){
        factor.push_back(2);
        n/=2;
    }
    for(int i = 3; i*i<=n ; i+=2){
        while(n%i==0){
            factor.push_back(i);
            n/=i;
        }
    }
    if(n>1){
        factor.push_back(n);
    }
    return factor;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        vi a;
        int n;
        cin >> n;
        int i = 1;
        int j = 2;

        while(j+1 <= n){
            cout <<  "? " <<  i << " " << j << "\n";
            cout.flush();
            ll m;
            cin >> m;
            if(m == -1) return 0;
            vi fact_1 = prime(m);

            cout << "? " << i+1 << " " << j+1 << "\n";
            cout.flush();
            cin >> m;
            if(m == -1) return 0;
            vi fact_2 = prime(m);

            vi common;
            vi only_1;
            vi only_2;
            unordered_set<int> set1(fact_1.begin(), fact_1.end());
            unordered_set<int> set2(fact_2.begin(), fact_2.end());

            for(int x: fact_1){
                if(set2.count(x)){
                    common.push_back(x);
                }
                else{
                    only_1.push_back(x);
                }
            }
            for (int x : fact_2) {
                if (!set1.count(x)) {
                    only_2.push_back(x);
                }
            }

            i += 3;
            j += 3;

            ll b1 = 1, b2 = 1, b3 = 1;
            for(int x: common) b1 *= x;
            for(int x: only_1) b2 *= x;
            for(int x: only_2) b3 *= x;

            a.push_back(b1);
            a.push_back(b2);
            a.push_back(b3);
        }

        if(a.size() < n){

            j = n;
            i = n - 1;
            while(a.size() < n){
                cout <<  "? " <<  i - 1 << " " << i << "\n";
                cout.flush();
                ll m;
                cin >> m;
                if(m == -1) return 0;
                vi fact_1 = prime(m);

                cout << "? " << i << " " << j << "\n";
                cout.flush();
                cin >> m;
                if(m == -1) return 0;
                vi fact_2 = prime(m);

                vi common;
                vi only_1;
                vi only_2;
                unordered_set<int> set1(fact_1.begin(), fact_1.end());
                unordered_set<int> set2(fact_2.begin(), fact_2.end());

                for(int x: fact_1){
                    if(set2.count(x)){
                        common.push_back(x);
                    }
                    else{
                        only_1.push_back(x);
                    }
                }
                for (int x : fact_2) {
                    if (!set1.count(x)) {
                        only_2.push_back(x);
                    }
                }

                ll b1 = 1, b2 = 1, b3 = 1;
                for(int x: common) b1 *= x;
                for(int x: only_1) b2 *= x;
                for(int x: only_2) b3 *= x;

                a.push_back(b1);
                if(a.size() < n) a.push_back(b2);
                if(a.size() < n) a.push_back(b3);
            }
        }

        cout << "! ";
        for(int x : a) cout << x << " ";
        cout << endl;
    }
    return 0;
}
