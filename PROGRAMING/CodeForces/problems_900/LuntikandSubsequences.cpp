// Luntik and Subsequences (V)
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n; cin >> n;
    vector <ll> v(n);
    ll a = 0, b = 0;
    for (ll i = 0; i < n; i++) {
        cin >> v[i];
        if( v[i] == 0 )
            a++;
        else if( v[i] == 1 )
            b++;
    }
    ll ans = pow(2, a);
    cout << ans * b << endl;
}

int main() {
ll t; cin >> t;
for( ll i = 0 ; i < t ; i++ ) {
    solve();
}
}