// Accidental Victory (N)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int 
 
void solve() {
    ll n; cin >> n;
    vector <pair<ll , ll>> v(n) ;
    for( ll i = 0 ; i < n ; i++ ) { 
        cin >> v[i].first ;
        v[i].second = i+1 ;
    }
 
    sort( v.begin() , v.end() ) ;
    
    vector <ll> pref(n); pref[0] = v[0].first ;
    for( ll i = 1 ; i < n ; i++ ) {
        pref[i] = pref[i-1] + v[i].first ;
    }
    
    int x = n-1 ;
    while( x > 0 && v[x].first <= pref[x-1] ) {
        x-- ;
    }
 
    vector <ll> a;
    for (int i = x ; i < n; i++) {
        a.push_back( v[i].second ) ;
    }
 
    sort( a.begin() , a.end() );
    cout << a.size() << endl;
    for( ll i = 0 ; i < a.size() ; i++ ) {
        cout << a[i] << " " ;
    }
    cout << endl;
}
 
int main() {
    ll t; cin >> t; 
    for( ll i = 0 ; i < t ; i++ ) {
        solve() ;
    }
}