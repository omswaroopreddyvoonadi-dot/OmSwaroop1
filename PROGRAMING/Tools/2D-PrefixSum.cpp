#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n , m; cin >> n >> m;
    vector < vector < int > > v( n+1 , vector <int> ( m+1 , 0 ) );
    for( int i = 1 ; i <= n ; i++ ) {
        for( int j = 1 ; j <= n ; j++ ) {
            cin >> v[i][j] ;
        }
    }
    vector < vector < int > > pref( n+1 , vector <int> ( m+1 , 0 ) );
    for( int i = 0 ; i < n ; i++ ) {
        for( int j = 0 ; j < n ; j++ ) {
            pref[i][j] = pref[i][j-1] + pref[i-1][j] + v[i-1][j-1] ;
        }
    } 
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        int x , y; cin >> x , y;
        cout << pref[x][y] << endl;
    }   
}
 
int main() {
    solve();
}