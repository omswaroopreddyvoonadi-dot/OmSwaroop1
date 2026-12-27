// Forked! (A)
#include <bits/stdc++.h>
using namespace std;

int dx[4] = { 1, -1, 1, -1 } ;
int dy[4] = { 1, 1, -1, -1 } ;
 
int main() {
	int t; cin >> t; 
	for( int i = 0 ; i < t ; i++ ) {
		int a, b; cin >> a >> b;
		int Xk, Yk; cin >> Xk >> Yk;
		int Xq, Yq; cin >> Xq >> Yq;

		set < pair < int , int > > k;
		for( int i = 0 ; i < 4 ; i++ ) {
			k.insert({ Xk+dx[i]*a , Yk+dy[i]*b });
			k.insert({ Xk+dx[i]*b , Yk+dy[i]*a });
		}
		set < pair < int , int > > q;
		for( int i = 0 ; i < 4 ; i++ ) {
			q.insert({ Xq+dx[i]*a , Yq+dy[i]*b });
			q.insert({ Xq+dx[i]*b , Yq+dy[i]*a });
		}
		int count = 0;
		for( auto c : k ) {
			if( q.find(c) != q.end() )
				count++; 
		}
		cout << count << endl;
	}
}