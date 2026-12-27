// Very Different Array (I)
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n , m; cin >> n >> m;
    vector <ll> a(n) , b(m);
    for( ll i = 0 ; i < n ; i++ )  cin >> a[i];
    sort ( a.begin() , a.end() ) ;
    for( ll i = 0 ; i < m ; i++ )  cin >> b[i];
    sort ( b.begin() , b.end() ) ;

    ll p = 0 , q = n-1 , r = 0 , s = m-1 ;
    ll ans = 0;
    while( p <= q ) {
        if( abs( a[p] - b[s] ) > abs( a[q] - b[r] ) ) {
            ans += abs( a[p] - b[s] );
            p++ ;
            s-- ;
        }
        else {
            ans += abs( a[q] - b[r] );
            q-- ;
            r++ ;
        }
    }
    cout << ans << endl;
}
 
int main() {
    ll t;
    cin >> t;
    for( ll i = 0 ; i < t ; i++ )
    {
        solve();
    }
}