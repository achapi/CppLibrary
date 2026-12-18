// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/zalgorithm"
#include <bits/stdc++.h>
using namespace std;
#include "string/rolling_hash.cpp"
int main(){
	string s;
	cin >> s;
	rolling_hash rh(s);
	int n = (int)s.size();
	for (int i = 0; i < n; i++){
		int l = 0, r = n - i + 1;
		while (r - l > 1){
			int mid = (l + r) / 2;
			if (rh.get(0, mid) == rh.get(i, i + mid)){
				l = mid;
			} else {
				r = mid;
			}
		}
		if (i){
			cout << ' ';
		}
		cout << l;
	}
	cout << endl;
}
