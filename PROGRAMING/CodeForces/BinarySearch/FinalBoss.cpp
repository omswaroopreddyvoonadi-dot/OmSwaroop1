// Final Boss (Q)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
 
bool check( ll mid , ll h , vector <ll> &a , vector <ll> &c ) {
    unsigned ll count = 0;
    for( ll i = 0 ; i < a.size() ; i++ ) {
        if( mid % c[i] == 0 )   count += ( mid/c[i] ) * a[i];
        else    count += ( (mid/c[i])+1 ) * a[i] ;
    } 
    return count >= h ;
}
    
ll bs( ll h , vector <ll> &a , vector <ll> &c ) {
    ll l = 0 , r = 1e11 ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 );
        if( check( mid , h , a , c ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
 
void solve() {
    ll h, n; cin >> h >> n;
    vector <ll> a(n);
    for( ll i = 0 ; i < n ; i++ )  cin >> a[i];
 
    vector <ll> c(n);
    for( ll i = 0 ; i < n ; i++ )  cin >> c[i];
 
    cout << bs( h , a , c ) << endl;
}
 
int main() {
    ll t; cin >> t;
    for( ll i = 0 ; i < t ; i++ ) {
        solve() ;
    }
}