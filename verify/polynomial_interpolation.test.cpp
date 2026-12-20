// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/polynomial_interpolation"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/polynomial_interpolation.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N;
	cin >> N;
	vector<mint> x(N), y(N);
	for (int i = 0; i < N; i++){
		int v;
		cin >> v;
		x[i] = v;
	}
	for (int i = 0; i < N; i++){
		int v;
		cin >> v;
		y[i] = v;
	}
	auto ans = polynomial_interpolation(x, y);
	for (int i = 0; i < N; i++){
		cout << ans[i].val() << (i + 1 == N ? '\n' : ' ');
	}
}
