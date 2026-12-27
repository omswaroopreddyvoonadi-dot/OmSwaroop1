// Black and White Stripe (A)
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n , k; cin >> n >> k;
    string s; cin >> s;

    int count = 0;
    for( int i = 0 ; i < k ; i++ ) {
        if( s[i] == 'W' )   count++ ;
    }
    int ans = count ;
    for( int i = k ; i < n ; i++ ) {
        if( s[i] == 'W' )   count++ ;
        if( s[i-k] == 'W' )   count-- ;

        ans = min( ans , count );
    }
    cout << ans << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}