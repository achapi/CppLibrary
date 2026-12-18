// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/segment_add_get_min"
#include <bits/stdc++.h>
using namespace std;
const long long INF = 1LL << 62;
#include "data_structure/LiChaoTree.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	vector<Query> init(N), q(Q);
	for (int i = 0; i < N; i++){
		cin >> init[i].l >> init[i].r >> init[i].a >> init[i].b;
	}
	vector<long long> x;
	for (int i = 0; i < Q; i++){
		cin >> q[i].t;
		if (q[i].t == 0){
			cin >> q[i].l >> q[i].r >> q[i].a >> q[i].b;
		}
		if (q[i].t == 1){
			cin >> q[i].p;
			x.push_back(q[i].p);
		}
	}
	sort(x.begin(), x.end());
	x.erase(unique(x.begin(), x.end()), x.end());
	LiChaoTree seg(x);
	for (int i = 0; i < N; i++){
		seg.add_segment(init[i].l, init[i].r, init[i].a, init[i].b);
	}
	for (int i = 0; i < Q; i++){
		if (q[i].t == 0){
			seg.add_segment(q[i].l, q[i].r, q[i].a, q[i].b);
		}
		if (q[i].t == 1){
			long long ans = seg.get(q[i].p);
			if (ans == INF){
				cout << "INFINITY\n";
			} else {
				cout << ans << '\n';
			}
		}
	}
}
