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
	int a, b, sums=0;
	int count=0;

	cin >> a >> b;

	while(sums < b){
		if(count == 0){
			sums += a;
			count++;
		}

		int prev = a;
		a = prev/2;
		sums += a;
		count++;
		cout << sums << bn;

		if(sums >= b+1){
			cout << -1 << bn;
			return 1;
		}

		if(sums == b){
			break;
		}
	}

	cout << count << bn;	

	return 0;
}

template <typename T> void printv(const vector<T> &v){
	for(const auto &e : v){
		cout << e << " ";
	}	

	cout << bn;
}
