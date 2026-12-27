// Odd Queries (J)
#include <bits/stdc++.h>
using namespace std;

#define llint long long int 
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        int n, q; cin >> n >> q;
        vector <int> v(n);
        for( int i = 0 ; i < n ; i++ ) {
            cin >> v[i];
        }
        vector <int> pref(n);
        pref[0] = v[0] ;
        for (int i = 1; i < n; i++) {
            pref[i] = pref[i-1] + v[i] ;
        }
        for( int i = 0 ; i < q ; i++ ) {
            llint sum = pref[n-1] ;
            llint x = 0;
            int l, r, k; cin >> l >> r >> k;
            if( l > 1 ) 
                sum -= pref[r-1] + pref[l-2] ;
            else
                sum -= pref[r-1] ;
            x = ( r - l + 1 ) * k ;
            llint c = sum + x ;
            if( c % 2 != 0 )
                cout << "YES\n" ;
            else
                cout << "NO\n" ;
        }
    }
}