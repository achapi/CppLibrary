// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/shift_of_sampling_points_of_polynomial"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/shift_of_sampling_points_of_polynomial.cpp"
#include "math/lagrange_interpolation.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, M, C;
	cin >> N >> M >> C;
	vector<mint> f(N);
	for (int i = 0; i < N; i++){
		int x;
		cin >> x;
		f[i] = x;
	}
	auto ans = shift_of_sampling_points(f, C, M);
	if (ans[0] != lagrange_interpolation(f, C)){
		return 1;
	}
	for (int i = 0; i < M; i++){
		cout << ans[i].val() << (i + 1 == M ? '\n' : ' ');
	}
}
