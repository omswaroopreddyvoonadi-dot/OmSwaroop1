// Print Recursion (A)
#include <bits/stdc++.h>
using namespace std;

void print() {
    cout << "I love Recursion" << endl;
}

void recursion( int x , int n ) {
    if( x == n ) {
        return;
    }
    print() ;
    recursion( x+1 , n );
}
 
void solve() {
    int n; cin >> n;
    int x = 0;
    recursion( x , n );
}
 
int main() {
    solve();
}