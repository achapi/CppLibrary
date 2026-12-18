// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/stirling_number_of_the_first_kind"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/stirling_numbers_first_kind.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N;
	cin >> N;
	auto s = stirling1(N);
	for (int i = 0; i < N + 1; i++){
		cout << (s[i] * ((N - i) % 2 == 0 ? 1 : -1)).val();
		if (i + 1 < N + 1){
			cout << ' ';
		}
	}
	cout << endl;
}
