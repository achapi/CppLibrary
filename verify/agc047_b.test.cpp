#define PROBLEM "https://atcoder.jp/contests/agc047/tasks/agc047_b"
#include <bits/stdc++.h>
using namespace std;
#include "string/trie.cpp"
int main(){
	cin.tie(nullptr);
	ios_base::sync_with_stdio(false);
	int N;
	cin >> N;
	vector<string> S(N);
	int L = 1;
	for (int i = 0; i < N; i++){
		cin >> S[i];
		L += S[i].size();
	}
	Trie trie(L);
	for (string s : S){
		reverse(s.begin(), s.end());
		trie.insert(s);
	}
	long long ans = 0;
	for (const string& s : S){
		vector<int> cnt(26);
		for (char c : s){
			cnt[c - 'a']++;
		}
		int v = 0;
		for (int j = (int)s.size(); j > 0; j--){
			for (int k = 0; k < 26; k++){
				if (cnt[k]){
					ans += trie.count(trie.next(v, 'a' + k));
				}
			}
			char c = s[j - 1];
			cnt[c - 'a']--;
			v = trie.next(v, c);
		}
	}
	cout << ans - N << endl;
}
