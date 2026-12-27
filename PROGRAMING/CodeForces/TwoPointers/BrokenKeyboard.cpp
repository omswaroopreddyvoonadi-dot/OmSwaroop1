// Broken Keyboard (C)
#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s; cin >> s;
    set <char> x;
    int ans = 0;
    for( int i = 0 ; i < s.size() ; i++ ) {
        int j = i;
        if( s[j] == s[i] ) j++ , ans++ ;
        i = j-1;
        if( ans % 2 == 1 ) {
            x.insert( s[i] );
            ans = 0 ;
        }
    }
    for( auto &c : x)
        cout << c << " ";
    cout << endl;
}

int main() {
    int t; cin >> t; 
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
} 