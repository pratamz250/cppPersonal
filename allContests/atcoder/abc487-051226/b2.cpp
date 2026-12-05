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

int main(){
	fastIO;
	
	solve();	

	//cout << bn;
}

int solve(){
	double a, b, prev=0.0;
	int count=0;

	cin >> a >> b;

	if(a * 2 >= b){
		while(prev < b){
			prev += a;
			a /= 2;
			//cout << prev << " ";
			count++;
		}

		cout << count << bn;
	}else{
		cout << -1 << bn;
	}

	return 0;
}

template <typename T> void printv(const vector<T> &v){
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
}
