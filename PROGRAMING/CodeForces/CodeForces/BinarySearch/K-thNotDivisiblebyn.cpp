// K-th Not Divisible by n (E)
#include <bits/stdc++.h>
using namespace std;

bool check( int mid , int n , int k ) {
    return ( ( mid - ( mid / n ) ) < k ) ;
}
    
int bs( int n , int k ) {
    int l = 0 , r = 2*k ;
    while( l < r ) {
        int mid = ( l + ( r - l ) / 2 );
        if( check( mid , n , k ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}

void solve() {
    int n , k; cin >> n >> k;

    cout << bs( n , k ) << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}