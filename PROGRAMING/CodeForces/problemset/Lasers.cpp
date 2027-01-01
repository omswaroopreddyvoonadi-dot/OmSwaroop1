// Lasers ( contest 2148 (B) )
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n , m , x , y; cin >> n >> m >> x >> y;
    vector <int> a(n) , b(m);
    for( int i = 0 ; i < n ; i++ )  cin >> a[i];
    for( int i = 0 ; i < m ; i++ )  cin >> b[i];

    cout << n + m << endl;
}           
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }       
}