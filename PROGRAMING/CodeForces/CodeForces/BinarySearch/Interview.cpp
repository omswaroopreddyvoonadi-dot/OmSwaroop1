// Interview (I)
#include <bits/stdc++.h>
using namespace std;

#define ll long long int

int sum( ll l , ll r , vector <ll> &pref ) {
    ll s = pref[r];
    if( l > 0 )
        s -= pref[l-1];
    return s;
}
ll bs( ll mid , vector <ll> &pref){
    ll s = mid + 1;
    cout << "? " << s << " ";
    cout.flush();
    for (int i = 0; i < s; i++) {
        cout << i+1 << " ";
    } 
    cout << "\n\n";
    cout.flush();

    ll in;
    cin >> in;
    if(in != sum(0 , mid , pref))
        return true;
    else 
        return false;
}
 
int main()
{
    ll t; cin >> t;
    while(t--) {
        ll n; cin >> n;
        vector <ll> v(n);
        for(ll i = 0 ; i < n ; i++ )  cin >> v[i];

        vector <ll> pref(n); pref[0] = v[0]; 
        for (ll i = 1; i < n; i++) {
            pref[i] = pref[i-1] + v[i];
        }

        sort( v.begin() , v.end() );
        ll l = 0 , r = n-1;
        while(l < r) {
            ll mid = l + (r - l) / 2;
            if(bs(mid , pref))
                r = mid;
            else
                l = mid + 1;
        }
        cout << "! " << l+1 << " " << "\n\n";
        cout.flush();
    }
}