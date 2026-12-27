// Petya and Strings (G)
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1 , s2; cin >> s1 >> s2;
    for( auto & c : s1 ) {
        if( c >= 'A' && c <='Z' )
            c = c + ( 'a' - 'A') ;
    }
    for( auto & c : s2 ) {
        if( c >= 'A' && c <='Z' )
            c = c + ( 'a' - 'A') ;
    }
    if( s1 < s2 )
        cout << "-1" ;
    else if ( s1 > s2 )
        cout << "1" ;
    else
        cout << "0" ;
}