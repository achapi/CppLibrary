// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/range_kth_smallest"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/wavelet_matrix.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N, Q;
	cin >> N >> Q;
	vector<int> a(N);
	for (int i = 0; i < N; i++){
		cin >> a[i];
	}
	Wavelet_Matrix WM(30, a);
	while (Q--){
		int l, r, k;
		cin >> l >> r >> k;
		cout << WM.kth_smallest(l, r, k) << '\n';
	}
}
