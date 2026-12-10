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
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n;
        cin >> k;
        string s;
        cin >> s;
        int extras=0;
        int pairs=0;
        vector<bool> is_used(26,false);
        for(int i =0; i<n; i++){
            if(!is_used[s[i]-'a']){
                is_used[s[i]-'a']=true;
                extras++;
            }
            else{
                is_used[s[i]-'a']=false;
                pairs++;
                extras--;
            }
        }
        int result = ((int)(pairs/k)) *2;
        if(result == 0){
            cout << 0;
        }
        else if(k>extras){
            cout << result;
        }
        else{
            cout << result +1;
        }

    }

}
