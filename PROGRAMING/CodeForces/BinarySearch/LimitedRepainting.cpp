// Limited Repainting (S)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
bool check( int mid , int n , int k , string s , vector <int> &v ) {
    int ans = 0;
    bool b = false ;
    for( int i = 0 ; i < n ; i++ ) {
        if( s[i] == 'R' && v[i] > mid )
            b = false ;
        else if( s[i] == 'B' && v[i] > mid ){
            if( !b ){
                b = true ;
                ans++ ;
            }
        }
    }
    return ( ans <= k );
}
 
int bs( int n , int k , string &s , vector <int> &v ) {
    int l = 0 , r = 1e9 ;
    while( l < r ) {
        int mid = ( l + ( r - l ) / 2 );
        if( check( mid , n , k , s , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
 
void solve(){
    int n, k; cin >> n >> k;
    string s; cin >> s;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ )  cin >> v[i] ;
 
    cout << bs( n , k , s , v ) << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}