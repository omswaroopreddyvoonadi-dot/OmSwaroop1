// Longest Divisors Interval (F)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        long long int n; cin >> n;
        int a = 1;
        while( n % a == 0 ) {
            a++;
        }
        cout << a-1 << endl;
    }
}