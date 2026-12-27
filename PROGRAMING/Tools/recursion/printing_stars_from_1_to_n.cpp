// it prints the stars from one to given number n using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void stars( int x , int n ) {
    if( x == n + 1 )
        return;
    else {
        for( int i = 0 ; i < x ; i++ ) {
            cout << "* ";
        }
        cout << endl;
        stars( x + 1 , n );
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