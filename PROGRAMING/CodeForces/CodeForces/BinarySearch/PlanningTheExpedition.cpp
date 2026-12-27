// Planning The Expendition (F)
#include <bits/stdc++.h>
using namespace std;

bool check( long long int mid , long long int n ,map < long long int , long long int > ma ) {
    long long int x = 0;
    for( auto [ key , value ] : ma ) {
        x += ( value / mid ) ;
    }  
    if(  x >= n )
        return true;
    return false;
}
    
long long int bs( long long int n , long long int m , map < long long int , long long int > ma ) {
    long long int l = 0 , r = 1e9 ;
    while( l < r ) {
        long long int mid = ( l + ( r - l ) / 2 );
        if( !check( mid , n ,  ma ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l-1;
}
 
int main() {
    long long int n, m; cin >> n >> m;
    vector < long long int > v(m);
    for( long long int i = 0 ; i < m ; i++ ) {
        cin >> v[i];
    }
    map < long long int , long long int > ma;
    for( long long int i = 0 ; i < m ; i++ ) {
        ma[v[i]]++ ;
    }
    if( n > m ) 
        cout << 0 << endl;
    else
    cout << bs( n , m , ma ) << endl;
}