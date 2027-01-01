// it prints the combinations of given string using recursion
#include <bits/stdc++.h>
using namespace std;

void combinations( string s , string c , int i ) {
    if( i == s.size() ) {
        cout << c << endl;
        return;
    }
    combinations( s , c + s[i] , i + 1 );
    combinations( s , c , i + 1 );
}
 
void solve() {
    string s; cin >> s;
    combinations( s , "" , 0 );
}
 
int main() {
    solve();
}