// it prints the stars from one to given number n and n to 1 using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void print( int a ) {
    for( int i = 0 ; i < a ; i++ ) {
        cout << "* ";
    }
    cout << endl;
}

void stars( int x , int n ) {
    if( x == n + 1 )
        return;
    else {
        print( x );
        stars( x + 1 , n );
        print( x );
    }
}

void solve() {
    ll n; cin >> n;
    ll x = 0; 
    stars( x , n );
}

int main() {
    solve();
}