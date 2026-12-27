// K-th Not Divisible by n (E)
#include <bits/stdc++.h>
using namespace std;

bool check( int x , int n , int k ) {
    return ( ( x - ( x / n ) ) < k ) ;
}
    
int bs( int n , int k ) {
    int l = 0 , r = 2*k ;
    while( l < r ) {
        int mid = ( l + ( r - l ) / 2 );
        if( check( mid , n , k ) )
            l = mid + 1 ;
        else
            r = mid ;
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