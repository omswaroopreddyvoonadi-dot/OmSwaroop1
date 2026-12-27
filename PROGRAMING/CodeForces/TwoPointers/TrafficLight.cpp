// Traffic Light (D)
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    char c; cin >> c;
    string s; cin >> s;
    s = s + s;
    int ans = 0 , MIN = INT_MIN , j =0 ;
    for( int i = 0 ; i < s.size() ; i++ ) {
        j = i;
        if( s[i] == c ) {
            while( s[j] != 'g' && j < s.size() ) {
                j++ ;
                ans++ ;
            }
            i = j ;
            MIN  = max( MIN , ans ) ;
            ans = 0;
        }
    }
    cout << MIN << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}