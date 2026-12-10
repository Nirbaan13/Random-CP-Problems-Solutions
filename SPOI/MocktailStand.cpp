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
    ll q;
    cin >> q;
    ll id = 1;
    vector<pair<ll, pll>> p;
    ll c= 0;
    while(q--){
        int h;
        cin >> h;
        if(h==1){
            ll s,w;
            cin >> s >> w;
            p.push_back({id, {s,w}});
            id++;
        }
        if(h==3){
            ll b;
            cin >> b;
            ll k =0;
            vector<pll> out;
            while(c<p.size()&&b>0){
                if(p[c].second.first<=b){
                    b-=p[c].second.first;
                    out.push_back({p[c].first,p[c].second.first});
                    c++;
                    k++;
                }
                else{
                    if(p[c].second.second==1){
                        out.push_back({p[c].first,b});
                        p[c].second.first-=b;
                        b=0;
                        k++;
                        break;
                    }

                }
            }
            cout << k << '\n';
            if(k!=0){
                for(int i = 0; i<k; i++){
                    cout << out[i].first << " "<< out[i].second << '\n';
                }
            }
        }
    }
}
