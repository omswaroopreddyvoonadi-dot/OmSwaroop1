// Ski Resort (B)
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n , k , q; cin >> n >> k >> q;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ )  cin >> v[i];

    ll c = 0 , ans = 0;
    for( ll i = 0 ; i < n ; i++ ) {
        if( v[i] <= q ) c++ ;
        else {
            if( c >= k )   
                ans += ( ( c - k + 1 ) * ( c - k + 2 ) ) / 2 ;
            c=0;
        }
    }
    if(c >= k ) 
        ans += ( ( c - k + 1 ) * ( c - k + 2 ) ) / 2 ;
        
    cout << ans << endl;
}
 
int main() {
    ll t; cin >> t;
    for( ll i = 0 ; i < t ; i++ ) {
        solve();
    }
}