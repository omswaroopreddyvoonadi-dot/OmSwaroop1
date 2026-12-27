// Wooden Toy Festival (L)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int 
 
bool check( ll mid , ll n , vector <ll> &v ) {
    ll count = 0 ;
    for( ll i = 0 ; i < 3 ; i++ ) {
        if(count >= n) return true;
        ll c = v[count] ;
        while( ( n > count ) && ( v[count] - c <= ( 2 * mid ) ) )
            count++;
    }
    return count == n;
}
    
ll bs( ll n , vector <ll> &v ) {
    ll l = 0 , r = 1e9 ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 );
        if( check( mid , n , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
 
void solve() {
    ll n; cin >> n;
    vector <ll> v(n) ;
    for( ll i = 0 ; i < n ; i++ ) {
        cin >> v[i];
    }
    sort ( v.begin() , v.end() ) ;
 
    cout << bs( n , v ) << endl;
}
 
int main() {
    ll t; cin >> t;
    for( ll i = 0 ; i < t ; i++ ) {
        solve();
    }
}