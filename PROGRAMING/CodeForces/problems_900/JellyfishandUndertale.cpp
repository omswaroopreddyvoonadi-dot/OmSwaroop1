// Jellyfish and Undertale (D)
#include <bits/stdc++.h>
using namespace std;
 
# define llint long long int 

int main() {
    llint t; cin >> t;
    for( llint i = 0 ; i < t ; i++ ) {
        llint a, b, n; cin >> a >> b >> n;
        llint count = b;
        for( llint i = 0 ; i < n ; i++ ) {
            llint x; cin >> x;
            count += min( (a-1) , x ) ;
        }
        cout << count << endl;
    }
}