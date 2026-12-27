// Poisoned Dagger (D)
#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool check( ll mid , ll h , vector <ll> &v ) {
    ll ans = mid ;
    for( ll i = 0 ; i < v.size()-1 ; i++ ) {
        ans += min( mid , ( v[i+1] - v[i] ) );
    }
    return ( ans >= h );
}
    
ll bs( ll h , vector <ll> &v ) {
    ll l = 0 , r = h ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 );
        if( check( mid , h  , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}

void solve() {
    ll n , h; cin >> n >> h;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ )  cin >> v[i];

    cout << bs( h , v ) << endl;
}
 
int main() {
    ll t; cin >> t;
    for( ll i = 0 ; i < t ; i++ ) {
        solve();
    }
}