// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/range_affine_range_sum"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "data_structure/range_affine_range_sum.cpp"
const long long MOD = 998244353;
F compose_mod(F f, F g){
	F h = composition(f, g);
	return {h.a % MOD, h.b % MOD};
}
S op_mod(S l, S r){
	S s = op(l, r);
	return {s.a % MOD, s.size};
}
S mapping_mod(F f, S x){
	S s = mapping(f, x);
	return {s.a % MOD, s.size};
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<S> a(N);
	for (int i = 0; i < N; i++){
		int x;
		cin >> x;
		a[i] = {x, 1};
	}
	atcoder::lazy_segtree<S, op_mod, e, F, mapping_mod, compose_mod, id> seg(a);
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int l, r, b, c;
			cin >> l >> r >> b >> c;
			seg.apply(l, r, {b, c});
		}
		if (t == 1){
			int l, r;
			cin >> l >> r;
			cout << seg.prod(l, r).a << '\n';
		}
	}
}
