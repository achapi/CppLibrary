// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/gcd_convolution"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/gcd_convolution.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	vector<mint> a(N + 1), b(N + 1);
	for (int i = 1; i <= N; i++){
		int x;
		cin >> x;
		a[i] = x;
	}
	for (int i = 1; i <= N; i++){
		int x;
		cin >> x;
		b[i] = x;
	}
	vector<mint> c = gcd_convolution(a, b);
	for (int i = 1; i <= N; i++){
		if (i > 1){
			cout << ' ';
		}
		cout << c[i].val();
	}
	cout << '\n';
}
