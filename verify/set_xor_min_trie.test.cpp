// https://github.com/achapi/CppLibrary
#include <bits/stdc++.h>
using namespace std;
#include "string/trie.cpp"
#define PROBLEM "https://judge.yosupo.jp/problem/set_xor_min"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int Q;
	cin >> Q;
	Trie<2, '0'> tr;
	while (Q--){
		int t;
		unsigned x;
		cin >> t >> x;
		string s = bitset<30>(x).to_string();
		if (t == 0){
			if (!tr.count(s)){
				tr.insert(s);
			}
		} else if (t == 1){
			tr.erase(s);
		} else {
			int v = 0;
			unsigned ans = 0;
			for (char c : s){
				ans <<= 1;
				int u = tr.next(v, c);
				if (u == -1){
					ans |= 1;
					u = tr.next(v, c == '0' ? '1' : '0');
				}
				v = u;
			}
			cout << ans << endl;
		}
	}
}
