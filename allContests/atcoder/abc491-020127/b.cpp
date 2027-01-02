#include <bits/stdc++.h>
using namespace std;

// Types
using ll = long long;
using vi = vector<int>;
using ii = pair<int, int>;
using vii = vector<ii>;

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
	int n, bigger=-1, sentinel=0;

	cin >> n;

	vii as;
	//map<int, int> as;

	for(int i=0; i<n; i++){
		int e; //current 
		cin >> e;

		if(e > bigger)
			bigger = e;

		as.push_back({e, i+1});
		//as.insert({e, i+1});
	}

	vi aux(bigger + 1, 0);
	//aux[0] = -1;

	for(auto [a, b] : as){
		//cout << a << " " << b << bn;
		aux[a]++;
	}

	vi targets;

	REP(i, 1, bigger)
		if(aux[i] == 1){
			targets.push_back(i);
			sentinel++;
		}

	/*sort(as.begin(), as.end(), [](auto a, auto b){{{{
			return a.second > b.second;		
		});

	for(auto [a, b] : as){
		cout << a << " " << b << bn;
	}*//*}}}*/

	vii ans;
	for(auto e : targets){
		for(auto [a, b] : as){
			if(e == a){
				ans.push_back({a, b});	
			}	
		}
	}

	/*sort(ans.begin(), last.end(), [](auto a, auto b){{{{
			return a.second > b.second;
		});*//*}}}*/

	sort(ans.rbegin(), ans.rend());

	/*for(auto [a, b] : ans){
		cout << a << " " << b << bn;
	}*/

	if(sentinel == 0)
		cout << -1 << bn;
	else
		cout << ans[0].second << bn;

	return 0;
}

template <typename T> void printv(const vector<T> &v){ // {{{ printv
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
} // }}} printv

