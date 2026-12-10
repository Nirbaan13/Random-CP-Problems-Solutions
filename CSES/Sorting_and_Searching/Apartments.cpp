#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, m, k;
    cin >> n >> m >> k;

    vector <long long> a;
    for(int i = 0; i < n; i++){
        long long temp;
        cin >> temp;
        a.push_back(temp);
    }

    vector <long long> b;
    for(int j = 0; j < m; j++){
        long long temp;
        cin >> temp;
        b.push_back(temp);
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i = 0;
    int j = 0;
    int count = 0;

    while (i < a.size() && j < b.size()) {
        if(a[i] - k <= b[j] && a[i] + k >= b[j]){
            count++;
            i++;
            j++;
        } else if(a[i] - k < b[j]){
            i++;
        } else{
            j++;
        }
    }

    cout << count;
    return 0;
}
