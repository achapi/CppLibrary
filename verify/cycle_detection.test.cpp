// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/cycle_detection"
#include <bits/stdc++.h>
using namespace std;
#include "graph/directed_cycle_detection.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N, M;
	cin >> N >> M;
	CycleDetection cd(N);
	for (int i = 0; i < M; i++){
		int a, b;
		cin >> a >> b;
		cd.add_edge(a, b);
	}
	vector<int> ans = cd.solve();
	if (ans.empty()){
		cout << -1 << '\n';
		return 0;
	}
	cout << ans.size() << '\n';
	for (int i = 0; i < (int)ans.size(); i++){
		cout << ans[i] << '\n';
	}
}
