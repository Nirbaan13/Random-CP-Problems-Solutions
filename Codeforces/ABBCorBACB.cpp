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
    while (n--){
        string s;
        cin >> s;
        bool checked = false;
        if(s[0]=='A') checked =true;
        int b_count = 0;
        if(s[0]=='B') b_count++;
        vi runs;
        int run_count = 0;
        for(int i =0; i<s.size();i++){
            if(s[i]=='B' && i!=0){
                if(run_count!=0) runs.push_back(run_count);
                checked = !checked;
                run_count = 0;
                b_count++;
            }
            else if(s[i]=='A'){
                run_count++;
            }
            if(i==s.size()-1){
                if(run_count!=0) runs.push_back(run_count);
            }
        }
        int faulty =0;
        for(int i =1; i<s.size()-1;i++){
            if(s[i]=='B' && s[i-1] == 'B' && s[i+1] == 'B'){
                faulty++;
            }
        }
        int sum = 0;
        for(int i =0;i<runs.size();i++){
            sum+=runs[i];
        }
        if(b_count - faulty < runs.size()){
           int minsize = INT_MAX;
            for(int i =0;i<runs.size();i++){
                minsize = min(minsize,runs[i]);
            }
            cout << sum-minsize << '\n';
        }
        else{
            cout << sum << "\n";
        }
    }
}
