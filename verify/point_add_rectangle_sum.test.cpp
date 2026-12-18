// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/point_add_rectangle_sum"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/point_add_rectangle_sum.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	PointAddRectangleSum rs;
	for (int i = 0; i < N; i++){
		int x, y;
		long long w;
		cin >> x >> y >> w;
		rs.add_point(x, y, w);
	}
	for (int i = 0; i < Q; i++){
		int t;
		cin >> t;
		if (t == 0){
			int x, y;
			long long w;
			cin >> x >> y >> w;
			rs.add_point(x, y, w);
		}
		if (t == 1){
			int l, d, r, u;
			cin >> l >> d >> r >> u;
			rs.add_query(l, d, r, u);
		}
	}
	vector<long long> ans = rs.solve();
	for (int i = 0; i < (int)ans.size(); i++){
		cout << ans[i] << '\n';
	}
}
