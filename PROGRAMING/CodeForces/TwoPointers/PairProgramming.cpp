// Pair Programming (H)
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int k , n , m; cin >> k >> n >> m;
    vector <int> a(n) , b(m);
    for( int i = 0 ; i < n ; i++ )  cin >> a[i];
    for( int i = 0 ; i < m ; i++ )  cin >> b[i];

    int i = 0 , j  = 0;
    vector <int> x;
    while( i < n || j < m ) {
        if( ( i < n ) && ( a[i] == 0 ) ) {
            x.push_back(0);
            i++ ;
            k++ ;
        }
        else if( ( j < m ) && ( b[j] == 0 ) ) {
            x.push_back(0);
            k++ ;
            j++ ;
        }
        else if( ( i < n ) && ( a[i] <= k ) ) {
            x.push_back(a[i]);
            i++ ;
        }
        else if( ( j < m ) && ( b[j] <= k ) ) {
            x.push_back(b[j]);
            j++ ;
        }
        else {
            cout << "-1" << endl;
            return; 
        }
    }
    for( int i = 0 ; i < x.size() ; i++ ) {
        cout << x[i] << " " ;
    }
    cout << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}