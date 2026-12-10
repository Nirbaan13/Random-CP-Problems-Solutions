#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<tuple<long long,long long ,int>> a(n);

    for(int i =0; i<n ; i++){
        long long x,y;
        cin >> x >> y;
        a[i] = {x,y,i};
    }
    sort(a.begin(), a.end());
    priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
    vector<int> ans(n);
    int rooms = 0;
    for(const auto &[start,end,id] :a){
        if(!pq.empty() && pq.top().first < start){
            auto p = pq.top();
            long long t = p.first;
            int room = p.second;
            pq.pop();
            pq.push({end,room});
            ans[id]=room;
        }
        else{
            rooms++;
            ans[id] = rooms;
            pq.push({end,rooms});

        }

    }
    cout << rooms <<"\n";
    for(int x : ans){
        cout << x << " ";
    }

}
