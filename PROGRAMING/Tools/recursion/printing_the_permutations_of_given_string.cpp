// it prints the permutations of given string using recursion
#include <bits/stdc++.h>
using namespace std;

void permutations( string s , int i ) {
    if( i == s.size() ) {
        cout << s << endl;
        return;
    }
    for( int j = i ; j < s.size() ; j++ ) {
        swap( s[i] , s[j] );
        permutations( s , i+1 );
        swap( s[i] , s[j] );
    }
}
 
void solve() {
    string s; cin >> s;
    permutations( s , 0 ) ;
}
 
int main() {
    solve();
}