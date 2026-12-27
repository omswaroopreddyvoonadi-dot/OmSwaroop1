// Make it Divisible by 25 (U)
#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll divisible( const string s , char x , char y ) {
    ll n = (int)s.size();
    ll j = -1;
    for ( ll k = n-1 ; k >= 0 ; k-- ) {
        if( s[k] == y ) {
            j = k;
            break ;
        }
    }
    if( j == -1 ) {
        return INT_MAX;
    }
    ll i = -1;
    for ( ll l = j-1 ; l >= 0 ; l-- ) {
        if( s[l] == x ) {
            i = l;
            break ;
        }
    }
    if( i == -1 )
        return INT_MAX;
    return ( n - 1 - j ) + ( j - 1 - i );
}

void solve() {
    string s; cin >> s;
    ll ans = INT_MAX;
    ans = min( ans , divisible( s , '0' , '0' ) ) ;
    ans = min( ans , divisible( s , '2' , '5' ) ) ;
    ans = min( ans , divisible( s , '5' , '0' ) ) ;
    ans = min( ans , divisible( s , '7' , '5' ) ) ;

    cout << ans << endl;
}

int main() {
    ll t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}