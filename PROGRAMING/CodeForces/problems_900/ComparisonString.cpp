// Comparison String (H)
#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >> t;
    for( int i = 0 ; i < t ; i++ ) {
        int n; cin >> n;
        string s; cin >> s;
        int count1 = 0 , count2 = 0 , m = 0 , v = 0;
        for (int i = 0; i < n; i++) {
            if(s[i] == '<') {
                count1++;
                m = max(count1 , m);
            }
            else 
                count1 = 0;
        }
        for (int i = 0; i < n; i++) {
            if(s[i] == '>') {
                count2++;
                v = max(count2 , v);
            }
            else 
                count2 = 0;
        }
        cout << max(m , v)+1 << endl;
    }
}