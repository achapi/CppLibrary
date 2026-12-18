// https://github.com/achapi/CppLibrary
#define PROBLEM "https://judge.yosupo.jp/problem/set_xor_min"
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/BinaryTrie.cpp"
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int Q;
	cin >> Q;
	BinaryTrie trie;
	while (Q--){
		int t, x;
		cin >> t >> x;
		if (t == 0){
			if (trie.count(x) == 0){
				trie.add(x, 1);
			}
		}
		if (t == 1){
			if (trie.count(x)){
				trie.add(x, -1);
			}
		}
		if (t == 2){
			cout << trie.xor_min(x) << '\n';
		}
	}
}
