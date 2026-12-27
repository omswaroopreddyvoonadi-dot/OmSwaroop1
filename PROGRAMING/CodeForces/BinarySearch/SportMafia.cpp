// Sport Mafia (A)
#include <bits/stdc++.h>
using namespace std;

#define llint long long int 

bool check( llint m , llint s ) {
    return ( ( m*( m + 3 ) ) / 2 ) >= s;
}

llint bs( llint s ) {
    llint l = 0 , r = 1e9 ;
    while( l < r ) {
        llint mid = ( l + ( r - l ) / 2 );
        if( check( mid , s ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
 
int main() {
    llint n, k; cin >> n >> k;
    llint sum = n + k;
    cout << ( n - bs(sum) ) << endl;
}