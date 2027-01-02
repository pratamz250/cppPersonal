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

	cout << bn;
} // }}} main

int solve(){
	int n, l, r;
	string s;

	cin >> n >> l >> r >> s;

	map<char, int> m;	

	REP(i, 0, n)
		m.insert({s[i], i+1});

	for(const auto& [a, b] : m){
		cout << a << " " << b << bn;
	}

	return 0;
}

template <typename T> void printv(const vector<T> &v){ // {{{ printv
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
} // }}} printv

