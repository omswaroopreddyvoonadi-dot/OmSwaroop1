// Tram (O)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    int total_num_passengers = 0 , maxtram = 0 ;
    for( int i = 0 ; i < n ; i++ ) {
        int down , up; cin >> down >> up;
        total_num_passengers = total_num_passengers - down + up ;
        maxtram = max( total_num_passengers , maxtram ) ;
    }
    cout << maxtram << endl;
}