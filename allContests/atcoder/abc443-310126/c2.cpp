#include <bits/stdc++.h>
using namespace std;

// Types
using ll = long long;
using vi = vector<int>;

// Constants
constexpr ll oo { 1LL << 62 };
constexpr ll PRIME { 1'000'000'007 };
constexpr double PI { acos(-1.0) };

// Macros
#define REP(i, a, b) for(int i=a; i<b; i++)
#define fastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define bn '\n'

// Functions
int solve();
template <typename T> void printv(const vector<T> &v);

int main(){ // {{{ main
	fastIO;
	
	solve();	

	//cout << bn;
} // }}} main

int solve(){
	int n, t, ans=0, sentinel=0;

	cin >> n >> t;

	if(n == 0){ //base case
		cout << t << bn;
		exit(0);
	}

	vi as(n);
	REP(i, 0, n)
		cin >> as[i];

	ans += as[0];
	sentinel = as[0] + 100;

	REP(i, 1, n){
		if(as[i] > sentinel){
			ans += (as[i] - sentinel);
			sentinel = as[i] + 100;
		}
	}

	if(sentinel < t){
		ans += abs(sentinel - t);
	}

	cout << ans << bn;

	return 0;
}

template <typename T> void printv(const vector<T> &v){ // {{{ printv
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
} // }}} printv

