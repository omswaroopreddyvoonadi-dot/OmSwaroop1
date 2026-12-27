// it prints the factorial of given number using recursion
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int factorial( int n ) {
    if( n == 1 )
        return 1;
    else {
        int x = factorial( n - 1 );
        return ( n * x );
    }
}

void solve() {
    int n; cin >> n;
    cout << factorial( n ) << endl;
}

int main() {
    solve();
}