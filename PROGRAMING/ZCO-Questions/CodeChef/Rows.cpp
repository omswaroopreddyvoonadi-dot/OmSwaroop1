#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n , k; cin >> n >> k;
    int count = INT_MIN;
    for( int i = 0 ; i < n ; i++ ) {
        int a; cin >> a;
        int ans = 0;
        vector <int> b(k);
        for( int i = 0; i < k ; i++ ) {
            cin >> b[i];    
            ans += b[i];
        }
        ans = ans - a ;
        count = max( count , ans );
    }
    cout << count << endl;
}
