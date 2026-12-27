// Minimize the Thickness (J)
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;
    vector <int> v(n);
    for( int i = 0 ; i < n ; i++ )  cin >> v[i];

    int target = 0 , x = INT_MAX; 
    for( int i = 0 ; i < n ; i++ ) {
        target += v[i];
        int max_size = i+1; 
        bool ok = true;
        int ans = 0 , tem_size = 0;
        for( int j = i+1 ; j < n ; j++ ) {
            ans += v[j];
            tem_size++ ;
            if( ans == target ) {
                max_size = max( max_size , tem_size );
                tem_size  = 0 ; 
                ans = 0 ;
            }
            else if( ans > target ) {
                ok = false;
                break;
            } 
        }
        if( ok && tem_size == 0 )
            x = min( x , max_size );

    }
    cout << x << endl;
}
 
int main() {
    int t; cin >> t; 
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}