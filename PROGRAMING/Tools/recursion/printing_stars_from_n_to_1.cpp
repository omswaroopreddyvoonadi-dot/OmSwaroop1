// it prints the stars from given number n to one using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void stars( int n ) {
    if( n == 0 )
        return;
    else {
        for( int i = 0 ; i < n ; i++ ) {
            cout << "* ";
        }
        cout << endl;
        stars( n - 1 );
    }
}

void solve() {
    ll n; cin >> n;
    stars( n );
}

int main() {
    solve();
}