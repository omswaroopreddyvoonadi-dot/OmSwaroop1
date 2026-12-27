// Matched Brackets 
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n; cin >> n;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ )  cin >> v[i];

    vector <int> pref(n);   pref[0] == v[0];
    for( int i = 0 ; i < n ; i++ )  pref[i] = pref[i-1] + v[i];

    int ans = 0;
}
 
int main() {
    solve();
}    