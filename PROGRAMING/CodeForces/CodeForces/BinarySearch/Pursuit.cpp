// Pursuit (G)
#include <bits/stdc++.h>
using namespace std;

#define ll long long int

bool check ( ll mid , ll n , vector <ll> &pre_a , vector <ll> &pre_b ) {

    ll k = (mid + n) - (mid + n) / 4;
    ll sum_a = ( min(k , mid) * 100 ) + ( pre_a[max(0LL , k - mid)] );
    ll sum_b = pre_b[min(n , k)];
    return ( sum_a >= sum_b ) ;
}

ll binary_Search( ll n , vector <ll> &pre_a , vector <ll> &pre_b ) {
   ll l = 0 , r = 1e9;
   while (l < r) {
       ll mid = l + (r-l) / 2;

        if( check( mid , n , pre_a , pre_b ) ){
            r = mid;
        }
        else {
            l = mid + 1;
        }
   }
   return l;
}

void solve() {
    ll n; cin >> n;
        vector<ll> a(n) , b(n) ;
        for (ll i = 0; i < n; i++)  cin >> a[i];
        sort(a.begin() , a.end() , greater<int> ());
        for (ll i = 0; i < n; i++)  cin >> b[i];
        sort(b.begin() , b.end() , greater<int> ());

        vector <ll> pre_a(n+1) , pre_b(n+1);
        pre_a[0] = 0; pre_b[0] = 0;
        for (int i = 0; i < n; i++) {
            pre_a[i + 1] = pre_a[i] + a[i];
            pre_b[i + 1] = pre_b[i] + b[i];
        }
        cout << binary_Search( n , pre_a , pre_b ) << endl;
}
   
int main() {
    ll t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        solve();
    }
}