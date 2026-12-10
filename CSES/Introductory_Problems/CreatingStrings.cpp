#include <bits/stdc++.h>
using namespace std;

string s;
int n;
vector<bool> check;
string permutation;
long long counte = 0;

void countPermutations() {
    if (permutation.size() == n) {
        counte++;
        return;
    }
    for (int i = 0; i < n; i++) {
        if (check[i]) continue;
        if (i > 0 && s[i] == s[i - 1] && !check[i - 1]) continue;

        permutation.push_back(s[i]);
        check[i] = true;
        countPermutations();
        permutation.pop_back();
        check[i] = false;
    }
}

void search() {
    if (permutation.size() == n) {
        cout << permutation << '\n';
        return;
    }

    for (int i = 0; i < n; i++) {
        if (check[i]) continue;
        if (i > 0 && s[i] == s[i - 1] && !check[i - 1]) continue;

        permutation.push_back(s[i]);
        check[i] = true;
        search();
        permutation.pop_back();
        check[i] = false;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s;
    sort(s.begin(), s.end());
    n = s.size();
    check.assign(n, false);

    countPermutations();
    cout << counte << '\n';
    search();
}
