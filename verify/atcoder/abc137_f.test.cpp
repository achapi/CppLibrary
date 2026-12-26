#define PROBLEM "https://atcoder.jp/contests/abc137/tasks/abc137_f"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint;
#include "math/lagrange_interpolation.cpp"
int main(){
	int P;
	cin >> P;
	mint::set_mod(P);
	vector<mint> x(P), y(P);
	for (int i = 0; i < P; i++){
		int a;
		cin >> a;
		x[i] = i;
		y[i] = a;
	}
	vector<mint> b = lagrange_interpolation(y);
	assert(b == lagrange_interpolation(x, y));
	for (int i = 0; i < P; i++){
		cout << b[i].val() << " \n"[i == P - 1];
	}
}
