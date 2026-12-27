// NIT Destroys the Universe (M)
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
        int count = 0;
        if( v[0] != 0 ) count++ ;
        for( int i = 0 ; i < n-1 ; i++ ) {
            if( ( v[i] == 0 ) && ( v[i+1] != 0 ) )  count++ ;
        }
        if( count <= 2 )    cout << count << endl;
        else    cout << "2\n" ;
    }
}