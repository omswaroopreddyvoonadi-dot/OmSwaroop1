// Vasilije in Cacak (C)
#include <bits/stdc++.h>
using namespace std;

# define llint long long int

llint sum( llint n ) {
    return (n*(n+1))/2; 
}

int main() 
{
    llint t; cin >> t;
    for(llint i = 0; i < t; i++) {
        llint n, k, x; cin >> n >> k >> x;
        llint mn_range = sum(k) ;
        llint total_sum = sum(n) ;
        llint sum_ = sum(n-k) ;
        llint mx_range = total_sum - sum_ ;

        if( mn_range <= x && x <= mx_range )
            cout << "YES\n" ; 
        else
            cout << "NO\n" ;
    }
}