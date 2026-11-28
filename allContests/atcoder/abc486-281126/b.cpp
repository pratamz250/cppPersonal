#include <bits/stdc++.h>
using namespace std;

// Types
using ll = long long;
using vi = vector<int>;
using ii = pair<int, int>;
using vii = vector<ii>;
using mapii = map<int, int>;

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

int main(){
	fastIO;
	
	solve();	

	cout << bn;
}

int solve(){
	int n, m;

	cin >> n >> m;

	map<int, int> as;	
	REP(i, 0, n){
		int z;
		cin >> z;

		as.insert({i, z});
	}

	for(auto [a, b] : as){
		cout << b << " ";
	}
	cout << bn << bn;

	vii ss(m); //substitutions
	REP(i, 0, m){
		cin >> ss[i].first >> ss[i].second;
		//cout << "1@" << ss[i].first << ss[i].second << bn;

		map<int, int>::iterator it = as.find(ss[i].first);
		if(it != as.end()){
			it->second = ss[i].second;
			cout << it->first << bn;
		}
	}

	cout << bn << bn;
	for(auto [a, b] : as){
		cout << a << " " << b << bn;
	}

	/*cout << bn << bn;
	for(auto [a, b] : ss){
		cout << a << " " << b << bn;
	}*/

	return 0;
}

template <typename T> void printv(const vector<T> &v){
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
}
