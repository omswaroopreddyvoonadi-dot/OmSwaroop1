// Maximum Median (J)
#include <bits/stdc++.h>
using namespace std;
 
bool check( long long int mid , long long int n , long long int k , vector <long long int> &v ) {
    long long int sum = 0;
    for( long long int i = n/2 ; i < n ; i++ ) {
        if( v[i] < mid )
            sum += mid - v[i] ;
    }
    return (sum <= k ) ;
} 
long long int bs( long long int n , long long int k , vector <long long int> &v ) {
    long long int l = 0 , r = k + v[n-1] + 1 ;
    while( l < r ) {
        long long int mid = ( l + ( r - l ) / 2 );
        if( !check( mid , n , k , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l-1;
}
 
int main() {
    long long int n, k; cin >> n >> k;
    vector <long long int> v(n);
    for( long long int i = 0 ; i < n ; i++ ) {
        cin >> v[i];
    }
    sort ( v.begin() , v.end() ) ;
 
    cout << bs( n , k , v ) << endl;
}