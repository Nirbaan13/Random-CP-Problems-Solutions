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
    int n,t;
    cin >> n >> t;
    vector<pii> arr(n);
    for(int i = 0; i<n; i++){
        cin >> arr[i].first;
        arr[i].second= i+1;
    }
    sort(arr.begin(),arr.end());
    for(int j = 0; j<n; j++){
        int sum;
        int i = 0;
        int k = n-1;
        while(k>=0 && i<n){
            if(i==j){
                i++;
                continue;
            }
            if(j==k){
                k--;
                continue;
            }
            if(i==k){
                break;
            }
            sum = arr[i].first + arr[k].first + arr[j].first;
            if(sum == t){
                cout << arr[i].second << " " << arr[k].second << " " << arr[j].second;
                return 0;
            }
            else if(sum>t){
                k--;
            }
            else if(sum<t){
                i++;
            }
        }
    }
    cout << "IMPOSSIBLE";
    return 0;
}
