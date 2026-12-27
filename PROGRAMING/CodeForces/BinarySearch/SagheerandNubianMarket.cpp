// Sagheer and Nubian Market (P)
#include <bits/stdc++.h>
using namespace std;

bool check( int mid , int s , vector <int> &v ) {
    vector <int> a(mid);
    for( int i = 0 ; i < mid ; i++ ) {
        a[i] = ( v[i] + mid * ( i + 1 ) );
    }
    sort ( a.begin() , a.end() ) ;
    ll ans = 0;
    for( int i = 0 ; i < mid ; i++ ) {
        ans += a[i] ;
    }
    return ( ans > s );
}
    
int bs( int n , int s , vector <int> &v ) {
    int l = 0 , r = n + 1 ;
    while( l < r ) {
        int mid = ( l + ( r - l ) / 2 );
        if( check( mid , s , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}

void solve() {
    int n , s; cin >> n >> s;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ ) {
        cin >> v[i];
    }

    cout << bs( n , s , v ) << endl;
}
 
int main() {
    solve();
}