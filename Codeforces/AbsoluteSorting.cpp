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
    for(int j =0; j<t;j++){
        int n;
        cin >> n;
        vi arr(n);
        for(int i =0; i<n;i++){
            cin >>arr[i];
        }
        int atleast = INT_MIN;
        int atmax = INT_MAX;
        for(int i =0; i<n-1; i++){
            if(arr[i]<arr[i+1]){
                atmax = min(atmax, (arr[i]+arr[i+1])/2);
            }
            else if(arr[i]>arr[i+1]){
                atleast = max(atleast,(arr[i]+arr[i+1]+1)/2);
            }
        }
        int use = max(0,atleast);
        cout << (atleast <= atmax ? use : -1) << '\n';
    }

}
