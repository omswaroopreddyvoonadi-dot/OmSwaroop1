#include <bits/stdc++.h>
using namespace std;
 
int main() {
    string s = "codeforces";
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        char c; cin >> c;
        int count = 0 ;
        for( int i = 0 ; i < 10 ; i++ ) {
            if( c == s[i] ) {
                cout << "YES\n";
                count++ ;
                break;
            }
        }
        if( count == 0 ) cout << "NO\n";
    }
}