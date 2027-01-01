// Destruction of the Dandelion Fields ( contest 2148 (D) )
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n; cin >> n;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ )  cin >> v[i];
    sort ( v.begin() , v.end() , greater <int> () );
    int count = 0 , x = 0 ;
    for( int i = 0 ; i < n ; i++ ) {
        if( v[i] % 2 == 0 ) count++ ;
        else x += v[i];
    }
    if( x == 0 ) {
        cout << 0 << endl;
    }
    else    cout << x << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}