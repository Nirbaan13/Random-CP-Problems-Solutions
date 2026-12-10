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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int no;
    vector<string> arr;
    cout << "next " << 0 << " " <<1 <<endl;
    cin >> no;
    arr.resize(no);
    for(int i = 0; i<no; i++){
        cin >> arr[i];
    }
    cout << "next " << 1 << endl;
    cin >> no;
    arr.clear();
    arr.resize(no);
    for(int i = 0; i<no; i++){
        cin >> arr[i];
    }
    while(no!=2){
        cout << "next " << 0 << " " <<1 << endl;
        cin >> no;
        arr.resize(no);
        for(int i = 0; i<no; i++){
            cin >> arr[i];
        }
        cout << "next " << 1 << endl;
        cin >> no;
        arr.clear();
        arr.resize(no);
        for(int i = 0; i<no; i++){
            cin >> arr[i];
        }
    }
    while(no!=1){
        cout << "next " << 0 << " " <<1 << " " << 2<< " " <<3<< " " <<4<< " " <<5<< " " <<6<< " " <<7<< " " <<8<< " " <<9 << endl;
        cin >> no;
        arr.resize(no);
        for(int i = 0; i<no; i++){
            cin >> arr[i];
        }
    }
    cout << "done";
    cout.flush();
}
