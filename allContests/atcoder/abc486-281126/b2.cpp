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

int main(){
	fastIO;
	
	solve();	

	cout << bn;
}

int solve(){
	int n, m;

	cin >> n >> m;

	vi as(n);
	REP(i, 0, n)
		cin >> as[i];

	vii ss(m);
	REP(i, 0, m){
		cin >> ss[i].first >> ss[i].second;	

		REP(j, 0, n){
			if(as[j] == ss[i].first){
				as[j] = ss[i].second;
			}
		}
	}

	sort(as.begin(), as.end());

	for(auto e : as)
		cout << e << " ";

	return 0;
}

template <typename T> void printv(const vector<T> &v){
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
}
