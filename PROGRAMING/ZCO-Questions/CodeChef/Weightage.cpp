// Weightage
#include <bits/stdc++.h>
using namespace std;

// bool check( double mid ) {
//     return ;
// }
    
// int bs( int a , int b ) {
//     double l = 0.0 , r = 100.0 ;
//     for( int i = 0 ; i < 100 ; i++ ) {
//         double mid = ( l + ( r - l ) / 2 );
//         if( check( mid , a , b ) )
//             r = mid ;
//         else
//             l = mid ;
//     }
//     return l;
// }
 
void solve() {
    int n , p; cin >> n >> p;
    for( int i = 0 ; i < n ; i++ ) {
        int a , b; cin >> a  >> b;
        vector <int> a , x; 
        for( int i = 0 ; i < n ; i++ ) {
            a.push_back( max( a , b ) );
        }
        sort ( a.begin() , a.end() ) ;
        int true = 0;
        for( int i = 1 ; i < n-1 ; i++ ) {
            if( a[i-1] == a[i] || a[i] == a[i+1] )
                true++ , break;
        }
        if( true != 0 ) {
            for( int i = 0 ; i < n ; i++ ) {
                // int z = bs( a , b );
                // x.push_back(z);
                x.push_back( min( a , b ) );
            }
        }
    }
}
 
int main() {
    solve();
}