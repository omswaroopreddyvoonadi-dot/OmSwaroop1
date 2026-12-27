// Not Dividing (K)
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        int n; cin >> n;
        vector <int> v(n);
        for( int i = 0 ; i < n ; i++ ) {
            cin >> v[i];
        }
        for(int i = 0; i < n; i++) {
            if( v[i] == 1 )
                v[i] += 1 ;
        }
        for (int i = 0; i < n-1; i++) {
            if( v[i+1] % v[i] == 0 )
                v[i+1] += 1; 
            cout << v[i] << " " ;
        }
        cout << v[n-1] << "\n" ;
    }
}