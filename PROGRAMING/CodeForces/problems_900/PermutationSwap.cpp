// Permutation Swap (I)
#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int n; cin >> n;
        vector <int> v(n) ;
        for (int i = 0; i < n; i++) {
            cin >> v[i] ;
        }
        vector <int> sorted_v = v ;
        sort( sorted_v.begin() , sorted_v.end() ) ;
        
        vector <int> vec ;
        for( int i = 0 ; i < n ; i++ ) {
            vec.push_back( abs( v[i] - sorted_v[i] ) ) ;
        }

        int GCD = vec[0]; 
        for( int i = 0 ; i < n-1 ; i++ ) {
            if( vec[i] != 0 )
                GCD = gcd( vec[i] , GCD ) ;
        }
        cout << GCD << endl;
    }
}