// Discrete Acceleration (R)
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int 
 
bool check(double mid,ll n,ll l,vector<ll>&a) {
    double pa=0.0,atime=mid,v_a=1.0;
    for (int i = 0; i < n; i++) {
        double s=a[i]-pa , x=s/v_a;
        if( atime >= x ) {
            atime -= x;
            pa = a[i];
            v_a += 1.0;
        }
        else {
            pa+=atime*v_a;
            atime=0.0;
            break;
        }
    }
    if(atime>0.0) {
        pa+=atime*v_a;
    }
    double pb = l, btime=mid, v_b=1.0;
    for (int i=n-1;i>=0; i--) {
        double s=pb-a[i] , x=s /v_b;
        if( btime >= x ) {
            btime -= x;
            pb = a[i];
            v_b += 1.0;
        }
        else {
            pb -= ( btime * v_b );
            btime = 0.0;
            break;
        }
    }
    if( btime > 0.0 ) {
        pb -= ( btime * v_b );
    }
    return ( pa >= pb );
}
double bs( ll n , ll m , vector <ll> &a ) {
    double l = 0.0 , r = m;
    for( int i = 0 ; i < 100 ; i++ ) {
        double mid = ( l + ( r - l ) / 2 );
        if( check( mid , n , m , a ) )  
            r = mid;
        else    
            l=mid;
    }
    return l;
}
 
void solve() {
    ll n, m; cin >> n >> m;
        vector <ll> a(n);
        for( int i = 0 ; i < n ; i++ )  cin >> a[i];
            
        cout << fixed << setprecision(15) << bs ( n , m , a ) << endl;
}
 
int main() {
    ll t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        solve();
    }
}