// Candies (O)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int
 
bool check( ll mid , ll n ) {
    ll target = n, c = 0, m = 0;    
    while( n != 0 && n > 10 ) {
        n -= mid;
        c += mid;
        if( n >= 10 ) {
            m = n/10 ;
            n -= m;
        }
    } 
    c += n;
    return ( c * 2 >= target) ;
}
    
ll bs( ll n ) {
    ll l = 0 , r = n ;
    while( l < r ) {
        ll mid = ( l + ( r - l ) / 2 );
 
        if( check( mid , n ) ) 
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
 
void solve() {
    ll n; cin >> n;
    if( bs( n ) == 0 )  
        cout << "1" << endl;
    else    
        cout << bs( n ) << endl;
}
 
int main() {
    solve();
}