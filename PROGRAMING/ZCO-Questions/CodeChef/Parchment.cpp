// Parchment
#include <bits/stdc++.h>
using namespace std;

bool check( int mid , int a , int x , vector <int> &v ) {
    int ans = 0 , search = v[0]+mid ;
    auto upper = v.begin();
    while( upper != v.end() && search < v[v.size()-1]) {
        upper = upper_bound( v.begin() , v.end() , search );
        search = *upper + mid ;
        ans++ ;      
    }
    if( ans < x )
        return true;
    return false;
}
    
int bs( int a , int x , vector <int> &v ) {
    int l = 0 , r = 1e10 ;
    while( l < r ) {
        int mid = ( l + ( r - l ) / 2 );
        if( check( mid , a , x , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    }
    return l;
}
  
void solve() {
    int n , a; cin >> n >> a;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ )  cin >> v[i];

    sort ( v.begin() , v.end() ) ;
    int q; cin >> q;
    for( int i = 0 ; i < q ; i++ ) {
        int x; cin >> x;
        cout << bs( a , x , v ) << endl;
    }
}
 
int main() {
    solve();
}