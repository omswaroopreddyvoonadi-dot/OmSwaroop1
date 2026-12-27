// it prints the sum of all natural numbers up to given number n using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll sum( ll index , ll n , vector <ll> &v ) {
    if( index == n )
        return 0;
    return ( v[index] + sum( index+1 , n , v ) );
}

void solve() {
    ll n; cin >> n;
    vector <ll> v(n);
    for( ll i = 0 ; i < n ; i++ ) v[i] = i+1 ;
    cout << sum( 0 , n , v ) << endl;
}

int main() {
    solve();
}