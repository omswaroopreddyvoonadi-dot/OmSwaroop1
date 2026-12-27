// AvtoBus (N)
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    long long int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        long long int n; cin >> n;
        if( ( n < 4 ) || ( n & 1 ) ) 
            cout << "-1\n" ;
        else if( ( n == 4 ) || ( n == 6 ) ) 
            cout << "1 1\n" ;
        else {
            n = n/2 ;
            cout << ( ( n + 2 ) / 3 ) << " " << ( n / 2 ) << "\n" ;
        }
    }
}