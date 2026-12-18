// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/bitwise_xor_convolution"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/xor_convolution.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	int n = 1 << N;
	vector<mint> a(n), b(n);
	for (int i = 0; i < n; i++){
		int x;
		cin >> x;
		a[i] = x;
	}
	for (int i = 0; i < n; i++){
		int x;
		cin >> x;
		b[i] = x;
	}
	vector<mint> c = xor_convolution(a, b);
	for (int i = 0; i < n; i++){
		if (i){
			cout << ' ';
		}
		cout << c[i].val();
	}
	cout << '\n';
}
