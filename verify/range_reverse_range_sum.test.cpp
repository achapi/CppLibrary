// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/range_reverse_range_sum"
#include <bits/stdc++.h>
using namespace std;
using mint = long long;
#include "data_structure/ImplicitTreap.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<long long> a(N);
	for (int i = 0; i < N; i++){
		cin >> a[i];
	}
	ImplicitTreap seg(a);
	while (Q--){
		int t, l, r;
		cin >> t >> l >> r;
		if (t == 0){
			seg.reverse(l, r);
		}
		if (t == 1){
			cout << seg.prod(l, r) << '\n';
		}
	}
}
