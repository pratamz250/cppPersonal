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
map<int, int> histogram(vi v);

int main(){ // {{{ main
	fastIO;
	
	solve();	

	cout << bn;
} // }}} main

int solve(){
	int n, differentElements=1;

	cin >> n;

	vi hs(n);

	REP(i, 0, n){
		cin >> hs[i];

		if(i > 0)
			if(hs[i] != hs[i-1])
				differentElements++;
	}

	if(differentElements == n){ //base case
		cout << 1;
		return 0;
	}

	REP(i, 0, n){
		cout << i << ":" << hs[i] << " -> {";
		REP(j, i+1, n){
			if(hs[j] == hs[i])
				cout << hs[j] << ",";
			else
				cout << "_,";
		}
		cout << "}" << bn;
	}

	return 0;
}

template <typename T> void printv(const vector<T> &v){ // {{{ printv
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
} // }}} printv

map<int, int> histogram(const vi v){
	map<int, int> h;

	for(auto e : v)
		++h[e];	

	return h;
}
