// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/range_chmin_chmax_add_range_sum"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/SegmentTreeBeats.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<long long> a(N);
	for (int i = 0; i < N; i++){
		cin >> a[i];
	}
	SegmentTreeBeats seg(a);
	while (Q--){
		int t, l, r;
		cin >> t >> l >> r;
		if (t == 0){
			long long b;
			cin >> b;
			seg.chmin(l, r, b);
		}
		if (t == 1){
			long long b;
			cin >> b;
			seg.chmax(l, r, b);
		}
		if (t == 2){
			long long b;
			cin >> b;
			seg.add(l, r, b);
		}
		if (t == 3){
			cout << seg.sum(l, r) << '\n';
		}
	}
}
