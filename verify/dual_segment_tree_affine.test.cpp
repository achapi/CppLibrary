// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/range_affine_point_get"
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "data_structure/dual_segment_tree.cpp"
using mint = atcoder::modint998244353;
struct F {
	mint a, b;
};
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<int> A(N);
	for (int i = 0; i < N; i++){
		cin >> A[i];
	}
	dual_segtree<
		F,
		[](F f, F g) -> F {
			return {f.a * g.a, f.a * g.b + f.b};
		},
		[]() -> F {
			return {1, 0};
		}
	> seg(N);
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			int l, r, b, c;
			cin >> l >> r >> b >> c;
			seg.apply(l, r, {b, c});
		} else {
			int i;
			cin >> i;
			F f = seg.get(i);
			cout << (f.a * A[i] + f.b).val() << '\n';
		}
	}
}
