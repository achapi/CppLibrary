// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/convolution_mod"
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
	int N, M;
	cin >> N >> M;
	FPS a(N), b(M);
	for (int i = 0; i < N; i++){
		int x;
		cin >> x;
		a[i] = x;
	}
	for (int i = 0; i < M; i++){
		int x;
		cin >> x;
		b[i] = x;
	}
	FPS::set_fft(multiply);
	FPS c = a * b;
	for (int i = 0; i < (int)c.size(); i++){
		if (i){
			cout << ' ';
		}
		cout << c[i].val();
	}
	cout << '\n';
}
