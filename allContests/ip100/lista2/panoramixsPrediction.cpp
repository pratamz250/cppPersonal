#include <bits/stdc++.h>
using namespace std;

// Types
using ll = long long;
using vi = vector<int>;
using vb = vector<bool>;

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
vi primes();
template <typename T> void printv(const vector<T> &v);

int main(){
	fastIO;
	
	solve();	

	cout << bn;
}

int solve(){
	int n, m;

	cin >> n >> m;

	vi ps = primes();

	for(size_t i=0; i<ps.size(); i++){
		if(ps[i] == n){
			if(ps[i+1] == m){
				cout << "YES";
				return 0;
			}else{
				cout << "NO";
				return 1;
			}
		}
	}

	return 0;
}

vi primes(){
	int c = 51; //size constrain
	vb ts(c, 0); //tagerts
	vi ps;
	
	for(int i=2; i<c; i++){
		for(int j=i+1; j<c; j++){
			if(j % i == 0){
				ts[j] = 1;
			}
		}
	}

	for(int i=2; i<c; i++){
		if(ts[i] == 0)
			ps.push_back(i);
	}	

	return ps;
}

template <typename T> void printv(const vector<T> &v){
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
}
