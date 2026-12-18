// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/line_add_get_min"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/LiChaoTree_online.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, Q;
	cin >> N >> Q;
	LiChaoTree seg;
	for (int i = 0; i < N; i++){
		long long a, b;
		cin >> a >> b;
		seg.add_line({a, b});
	}
	while (Q--){
		int t;
		cin >> t;
		if (t == 0){
			long long a, b;
			cin >> a >> b;
			seg.add_line({a, b});
		}
		if (t == 1){
			long long p;
			cin >> p;
			cout << seg.get(p) << '\n';
		}
	}
}
