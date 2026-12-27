// Quests (T)
#include<bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(vector<ll> &v , ll d, ll c , ll n , ll mid) {
 
    ll a = mid + 1;
    ll a1  = d / a;
    ll no_d = d % a;
 
    ll sum_a  = 0;
    for (ll i = 0; i < min((ll)n  , a ); i++) {
        sum_a  += v[i];
    }
 
    ll rem_a = 0;
    for (ll i = 0; i < min((ll)n , no_d ); i++) {
        rem_a += v[i];
    }
 
    ll ans = a1  * sum_a  + rem_a ;
 
    return ans < c;
 
 
}
ll binary_search(vector<ll> &v , ll d, ll c , ll n) {
 
    ll l = 0 , r = d;
    while(l < r)
    {
        ll mid = l + (r - l) / 2;
        ll sum = 0;
        if(check(v , d , c , n , mid + 1)){
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    return l;
}
void solve()
{
    ll n , c , d;
    cin >> n >> c >> d;
    vector<ll> v(n) , pre(n);
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end() , greater <int>() );
    for (int i = 0; i < min((ll) n , d); i++) {
        sum += v[i];
    }
 
    if(v[0] * d < c) {
        cout << "Impossible \n" ;
        return;
    }
    if((sum) >= c) {
        cout << "Infinity \n" ;
        return;
    }
 
    cout << binary_search(v , d , c , n) << "\n";
}
int main() {
 
    ll t;
    cin >> t;
    while(t--) {
        solve();
    }
}