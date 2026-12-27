// Make It Increasing (O)
#include <bits/stdc++.h>
using namespace std;

#define ll long long 

void solve() {
    int n; cin >> n;

    vector <ll> v(n);

    for( int i = 0 ; i < n ; i++ )  cin >> v[i];

    int ans = 0;
    for( int i = n - 2 ; i >= 0 ; i-- ) {
        while( v[i] >= v[i + 1] ) {
            v[i] = v[i] / 2;
            ans++;

            if( v[i] == 0 && v[i + 1] == 0 ) {
                cout << -1 << endl;
                return;
            }
        }
    }
    cout << ans << endl;
}

int main() {

    int t; cin >> t;

    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}