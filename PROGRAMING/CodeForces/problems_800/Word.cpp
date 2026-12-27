// Word (K)
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;

    int count1 = 0 , count2 = 0;
    for( int i = 0 ; i < s.size() ; i++ ) {
        if( s[i] >='a'&& s[i] <='z'  )
            count1++ ;
        else if( s[i] >='A'&& s[i] <='Z' )
            count2++ ;
    }
    for( int i = 0 ; i < s.size() ; i++ ) {
        if(  count1 >= count2 ) {
            if( s[i] >='A'&& s[i] <='Z' )
                s[i] = ( s[i] +  'a' - 'A' );
        }
        else {
            if( s[i] >='a'&& s[i] <='z'  )
              s[i] = ( s[i] +  'A' - 'a' );
        }
    }
        cout << s << endl;
}