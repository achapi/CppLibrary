// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/point_add_range_sum"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/wide_bit.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	WideBIT<long long> bit(N);
	for (int i = 0; i < N; i++){
		long long a;
		cin >> a;
		bit.add(i, a);
	}
	while (Q--){
		int t, l;
		cin >> t >> l;
		if (t == 0){
			long long x;
			cin >> x;
			bit.add(l, x);
		} else {
			int r;
			cin >> r;
			cout << bit.sum(l, r) << '\n';
		}
	}
}
