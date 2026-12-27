// Balanced Round (G)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t; 
    for( int i = 0 ; i < t ; i++ ) {
        int n, k; cin >> n >> k;
        vector <int> v(n);
        for( int i = 0 ; i < n ; i++ ) {
            cin >> v[i];
        }
        int c = 0, count = 0;
        sort ( v.begin() , v.end() ) ;
        for( int i = 0 ; i < n-1 ; i++ ) {
            if( ( v[i] + k ) >= v[i+1] ) {
                count++ ;
                c = max( c , count );
            }
            else
                count = 0 ;
        }
        cout << n - c - 1 << endl; 
    }
}