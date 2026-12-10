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
    int n,q;
    cin >> n >> q;
    vvi arr(n, vi(n));
    for(int i = 0; i<n;i++){
        for(int j =0; j<n;j++){
            char temp;
            cin >> temp;
            if(temp == '.'){
                arr[i][j] = 0;
            }
            else{
                arr[i][j] = 1;
            }
        }
    }
    for(int i = 0; i<n;i++){
        for(int j =1; j<n;j++){
            arr[i][j] += arr[i][j-1];
        }
    }
    for(int i = 1; i<n;i++){
        for(int j =0; j<n;j++){
            arr[i][j] += arr[i-1][j];
        }
    }
    for(int x = 0; x<q;x++){
        int r1,c1,r2,c2;
        cin >> r1 >> c1 >> r2 >> c2;
        r1--;
        c1--;
        r2--;
        c2--;
        int result = arr[r2][c2];
        if(c1!=0){
            result-=arr[r2][c1-1];
        }
        if(r1!=0){
            result-=arr[r1-1][c2];
        }
        if(r1!=0 && c1!=0){
            result+=arr[r1-1][c1-1];
        }
        cout << result << "\n";
    }

}
