// Bear and Big Brother (I)
#include <bits/stdc++.h>
using namespace std;

int main() {
   int x , y; cin >> x >> y;
   int cnt = 0;
   while( x <= y ) {
    x = x * 3 ;
    y = y * 2 ;
    cnt++ ;
   }
   cout << cnt << endl;
}