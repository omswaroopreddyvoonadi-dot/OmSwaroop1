// Odd Grasshopper (S)
#include <bits/stdc++.h>
using namespace std;

#define ll long long
 
void solve() {
    ll x , n; cin >> x >> n;
    for( ll i = ( 4 * ( n / 4 ) + 1 ) ; i <= n ; i++ ) {
        if( x % 2 == 0 )
            x -= i;
        else 
            x += i;
    }
    cout << x << endl;
}
 
int main() {
    ll t; cin >> t;
    for( ll i = 0 ; i < t ; i++ ) {
        solve();
    }
}