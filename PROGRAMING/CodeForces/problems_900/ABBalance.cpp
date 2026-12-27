// AB Balance (T)
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s; cin >> s; 
        s[0] = s[s.size()-1];
    cout << s << endl;
}
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
} 