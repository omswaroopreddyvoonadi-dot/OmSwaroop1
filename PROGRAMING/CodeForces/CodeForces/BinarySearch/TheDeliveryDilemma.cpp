// The Delivery Dilemma (K)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int 
 
bool check( ll mid , vector <ll> &pref , vector <pair<ll , ll>> &v ) {
    auto x = lower_bound( v.begin() , v.end() , make_pair( mid , LLONG_MAX ) , greater <pair<ll , ll>> () ) ;
    ll drone = 0 , person = 0 , pos ;
    if( x != v.end() )  drone = x -> first ;
    pos = x - v.begin() ;
 
    if( pos > 0 ) person = pref[pos-1] ;
    ll final_time = max( drone , person ) ;
 
    return final_time <= mid ;
}
 
ll bs( vector <ll> &pref , vector <pair<ll , ll>> &v ) {
    ll l = 0 , r = 1e9 ;
    while( l < r ) {
        ll mid = l + ( (r - l)/2 ) ;
        if( check( mid , pref , v ) )
            r = mid ;
        else
            l = mid + 1 ;
    } 
    return l;
}
 
void solve() {
    ll n; cin >> n;
    vector <pair<ll , ll>> v(n) ;
    for( ll i = 0 ; i < n ; i++ ) cin >> v[i].first ;
    for( ll i = 0 ; i < n ; i++ ) cin >> v[i].second ;
 
    sort( v.begin() , v.end() , greater <pair<ll , ll>> () ) ;
 
    vector <ll> pref(n); pref[0] = v[0].second ;
    for( ll i = 1 ; i < n ; i++ ) {
        pref[i] = pref[i-1] + v[i].second ;
    } 
 
    cout << bs( pref , v ) << endl;
}
 
int main() {
    ll t; cin >> t; 
    for( ll i = 0 ; i < t ; i++ ) {
        solve() ;
    }
}