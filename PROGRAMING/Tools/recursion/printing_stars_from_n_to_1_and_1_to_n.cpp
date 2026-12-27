// it prints the stars from given number n to 1 and 1 to n using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void print( int a ) {
    for( int i = 0 ; i < a ; i++ ) {
        cout << "* ";
    }
    cout << endl;
}

void stars( int n ) {
    if( n == 0 )
        return;
    else {
        print(n);
        stars( n - 1 );
        print(n);
    }
}

void solve() {
    ll n; cin >> n;
    stars( n );
}

int main() {
    solve();
}