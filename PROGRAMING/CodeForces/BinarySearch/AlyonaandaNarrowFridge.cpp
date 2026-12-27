// Alyona and a Narrow Fridge (H)
#include <bits/stdc++.h>
using namespace std;

#define ll long long int
 
bool check( ll mid , ll n , ll h , vector <ll> &v ){
    if( mid == n + 1 )
        return true;
    vector <ll> a(mid);
    for( ll i = 0 ; i < mid ; i++ ) {
        a[i] = v[i];
    }

    sort( a.begin() , a.end() , greater<ll> () );
    ll ans=0;
    for( ll i = 0 ; i < mid ; i = i + 2 ) {
        ans += a[i];
    }
    
    return ( ans <= h );
}

 ll bs( ll n , ll h , vector <ll> &v ) {
    ll l = 0 , r = n+1 ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 ) ;
        if( check( mid , n , h , v ) ) 
            l = mid+1;
        else
            r = mid;
    }
    if( v[0] > h ) 
        return 0;
    else
        return l-1;
}

void solve() {
    ll n , h; cin >> n >> h;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ ) {
        cin >> v[i];
    }

    cout << bs( n , h , v ) << endl;
}
 
int main() {
    solve();
}