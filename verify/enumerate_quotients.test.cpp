// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/enumerate_quotients"
#include <bits/stdc++.h>
using namespace std;
#include "math/enumerate_quotients.cpp"
int main(){
	long long n;
	cin >> n;
	auto ans = enumerate_quotients(n);
	cout << ans.size() << endl;
	for (long long i : ans){
		cout << i << ' ';
	}
	cout << endl;
}
