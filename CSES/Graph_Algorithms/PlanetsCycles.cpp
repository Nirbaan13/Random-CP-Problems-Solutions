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
#define pb push_back
#define vb vector<bool>
vector<int> p;
vector<int> ans;
bool in_cycle = false;
vector<int> a;
int cl = 0;
int l = 0;
vb v;
int it = 0;
void cycle_length(int n){
    if(it !=0){
        if(ans[n] == n) return;
    }
    it++;
    cl++;
    cycle_length(p[n]);
}

void dfs(int n) {
	if (ans[n] != -2) {

		if (ans[n] == -1) {
			in_cycle = true;
			ans[n] = n;
            cycle_length(n);
            it = 0;
            a[n] = cl;
		}
		return;

	}

	ans[n] = -1;
	dfs(p[n]);

	if (ans[n] != -1) {

		in_cycle = false;
	} else {

		if(in_cycle){
            a[n] = cl;
            ans[n] = n;
        }
        else{
            a[n] = a[p[n]]+1;
            ans[n] = ans[p[n]];
        }
	}

}

int main() {
	int n;
	std::cin >> n;
    v.resize(n);
	p = vector<int>(n);
	for (int &i : p) {
		std::cin >> i;
		i--;
	}
    a = vector<int>(n,0);
	ans = vector<int>(n, -2);
	for (int i = 0; i < n; i++) {

		dfs(i);
        cl = 0;
	}

	for (int i = 0; i < n; i++) { cout << (a[i]) << " \n"[i == n - 1]; }
}
