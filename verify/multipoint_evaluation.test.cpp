// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/multipoint_evaluation"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/formal_power_series.cpp"
using FPS = FormalPowerSeries<mint>;
FPS multiply(FPS a, FPS b){
	auto c = atcoder::convolution(move(a), move(b));
	return FPS(c.begin(), c.end());
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	FPS::set_fft(multiply);
	int n, m;
	cin >> n >> m;
	FPS f(n);
	for (int i = 0; i < n; i++){
		int x;
		cin >> x;
		f[i] = x;
	}
	vector<FPS> p(2 * m);
	for (int i = 0; i < m; i++){
		int x;
		cin >> x;
		p[m + i] = {-mint(x), 1};
	}
	for (int i = m - 1; i > 0; i--){
		p[i] = p[i * 2] * p[i * 2 + 1];
	}
	p[1] = f % p[1];
	for (int i = 2; i < 2 * m; i++){
		p[i] = p[i / 2] % p[i];
	}
	for (int i = m; i < 2 * m; i++){
		cout << (p[i].empty() ? 0 : p[i][0].val()) << (i + 1 == 2 * m ? '\n' : ' ');
	}
}
