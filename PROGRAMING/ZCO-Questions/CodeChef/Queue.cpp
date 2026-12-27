#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n , q; cin >> n >> q;
    vector <int> a(n) , b(n) ;
    for( int i = 0 ; i < n ; i++ )  cin >> a[i];
    for( int i = 0 ; i < n ; i++ )  cin >> b[i];

    vector <int> pref(n); pref[0] = a[0];
    for( int i = 1 ; i < n ; i++ ) {
        pref[i] = pref[i-1] + a[i];
    }
    
    vector <int> suf(n); suf[n-1] = b[n-1] ; 
    for( int i = n-2 ; i >= 0 ; i-- ) {
        suf[i] = suf[i+1] + v[i];
    }

    int ans = min( suf[0] , pref[n-1] );
    for( int i = 0 ; i < n-1 ; i++ ) {
        ans = min( ans , pref[i] + suf[i+1] );
    }
    cout << ans << endl;
}

int main() {
	// your code goes here
    solve();
}
