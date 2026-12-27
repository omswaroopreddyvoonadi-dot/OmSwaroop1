// Make It Zero (E)
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int n; cin >> n;
        vector <int> v(n);
        for( int i = 0 ; i < n ; i++ ) {
            cin >> v[i];
        }
        if( n % 2 == 0 ) {
            cout << "2\n" << "1 " << n << "\n1 " << n << endl;
        }
        else {
            cout << "4\n" << "1 2\n" << "1 2\n" << "2 " << n << "\n2 " << n << endl;
        }
    }
}