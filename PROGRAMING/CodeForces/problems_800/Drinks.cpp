// Drinks (Q)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    float sum = 0;
    for( int i = 0 ; i < n ; i++ ){
        int p; cin >> p;
        sum = sum + p;
    }
    cout << fixed << setprecision(5) << sum/n << endl;
    
}