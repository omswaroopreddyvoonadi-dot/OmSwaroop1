// Mainak and Array (L)
#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >>t;
    for( int i = 0 ; i < t ; i++ ) {
        int n; cin >> n;
        vector <int> v(n);
        for( int i = 0 ; i < n ; i++ ) {
            cin >> v[i];
        }
        vector <int> sorted_v = v;
        sort( sorted_v.begin() , sorted_v.end() );
        int MAX = sorted_v[n-1] , MIN = sorted_v[0];

        int ans = INT_MIN;
        ans = max( ans , MAX-v[0] );
        ans = max( ans , v[n-1]-MIN );
        for( int i = 1 ; i < n ; i++ ) {
            ans = max( ans , v[i-1]-v[i] );
        }
        ans = max( ans , v[n-1]-v[0] );
        cout << ans << endl;
    }
}