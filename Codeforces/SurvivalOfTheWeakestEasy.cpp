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

const ll modulo = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    ll an = 0;
    vll arr;
    for(int i = 0; i<n; i++){
        ll temp;
        cin >> temp;
        arr.push_back(temp);
    }
    sort(arr.begin(), arr.end());
    vll next;
    ll total_offset = 0;
    while(n>1){
        priority_queue<pair<ll, pair<int,int>>, vector<pair<ll, pair<int,int>>>, greater<>> pq;

        ll base = arr[0];

        total_offset = (total_offset + base) % modulo;

        for(int i = 0; i < n; i++){
            arr[i] -= base;
        }
        for(int i =0; i<n-1; i++){
            pq.push({arr[i] + arr[i+1], {i, i+1}});
        }
        for(int i = 0; i<n-1; i++){
            next.push_back(pq.top().first);
            int j, nj;
            j = pq.top().second.first;
            nj = pq.top().second.second + 1;
            pq.pop();
            if(nj<n){
                pq.push({arr[j] + arr[nj] , {j, nj}});
            }
        }
        arr = next;
        next.clear();
        total_offset = (total_offset * 2) % modulo;
        n--;
    }
    an = (total_offset +arr[0])%modulo;
    cout << an;
}
