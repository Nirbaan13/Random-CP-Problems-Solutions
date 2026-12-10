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
    for(int i = 0; i<n;i++){
        cin >> arr[i].first;
        arr[i].second = i+1;
    }
    int i = 0;
    int k = n-1;
    int sum;
    sort(arr.begin(),arr.end());
    while(k>=0 && i<n){
        if(i==k){
            cout << "IMPOSSIBLE";
            break;
        }
        sum = arr[i].first+arr[k].first;
        if(sum == t){
            cout << arr[i].second << " " << arr[k].second;
            break;
        }
        else if(sum>t){
            k--;
        }
        else if(sum<t){
            i++;
        }
    }
}
