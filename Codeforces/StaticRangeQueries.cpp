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

ll difference_array[400005];

int widths[400005];
ll interval_value[400005];

ll prefix_sums[400005];

vector<int> indices;
pair<int, int> queries[100005];
pair<pair<int, int>, int> updates[100005];

int getCompressedIndex(int a) {
	return lower_bound(indices.begin(), indices.end(), a) - indices.begin();
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    for(int i = 0; i<n; i++){
        int l,r,v;
        cin >> l >> r >> v;
        indices.push_back(l);
        indices.push_back(r);
        updates[i] = {{l,r},v};
    }
    for(int i = 0; i<q; i++){
        int l, r;
        cin >> l >> r;
        indices.push_back(l);
        indices.push_back(r);
        queries[i] = {l,r};
    }
    sort(indices.begin(), indices.end());
    indices.erase(unique(indices.begin(),indices.end()),indices.end());
    for(int i = 0; i<n ; i++){
        auto a = updates[i];
        difference_array[getCompressedIndex(a.first.first)+1] += a.second;
        difference_array[getCompressedIndex(a.first.second)+1] -= a.second;
    }
    for(int i = 0; i<indices.size()-1; i++){
        widths[i+1] = indices[i + 1] - indices[i];
    }
    for(int i = 1; i < indices.size(); i++) {
		interval_value[i] = interval_value[i - 1] + difference_array[i];
	}
    for(int i = 1; i< indices.size(); i++){
        prefix_sums[i] = prefix_sums[i-1] + interval_value[i] * widths[i];
    }
    for (int i = 0; i < q; i++) {
		cout << prefix_sums[getCompressedIndex(queries[i].second)] -
		            prefix_sums[getCompressedIndex(queries[i].first)] << "\n";
	}
}
