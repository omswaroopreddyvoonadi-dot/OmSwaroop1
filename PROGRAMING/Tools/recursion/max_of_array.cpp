// it prints the maximum number in the given vector using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll max_element( ll n , vector <ll> &v ) {
    if( n == 0 )
        return v[0];
    return max( v[n] , max_element( n-1 , v ) );
}

void solve() {
    ll n; cin >> n;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ ) cin >> v[i];
    cout << max_element( n , v ) << endl;
}

int main() {
    solve();
}