// Cardboard for Pictures (C)
#include <bits/stdc++.h>
using namespace std;

#define ll long long 

bool check( ll mid , ll s , ll sq , ll n , ll c  ) {
    return ( ( ( 4 * n ) * ( mid * mid ) + ( 4 * s * mid ) + sq ) >= c ) ;
}
    
ll bs( ll n , ll c , vector <ll> &v ) {
    ll s = 0 , sq = 0 ;
    for( ll i = 0 ; i < v.size() ; i++ ) {
        s += v[i];
        sq += ( v[i] * v[i] );
    }
    ll l = 0 , r = sqrt( 1e18 / ( 4 * n ) ) ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 );
        if( check( mid , s , sq , n , c ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}

void solve() {
    ll n , c; cin >> n >> c;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ ) {
        cin >> v[i];
    }

    cout << bs( n , c , v ) << endl;
}
 
int main() {
    ll t; cin >> t; 
    for( ll i = 0 ; i < t ; i++ ) {
        solve();
    }
}