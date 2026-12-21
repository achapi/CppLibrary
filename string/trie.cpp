#ifndef CPPLIBRARY_STRING_TRIE_CPP_INCLUDED
#define CPPLIBRARY_STRING_TRIE_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template<int M = 26, char BASE = 'a'>
struct Trie {
	struct Node {
		array<int, M> to{};
		int cnt = 0, sum = 0;
	};
	vector<Node> t;
	Trie(int n = 1){
		t.reserve(n);
		t.emplace_back();
	}
	int insert(const string& s){
		int v = 0;
		t[v].sum++;
		for (char c : s){
			int k = c - BASE;
			if (!t[v].to[k]){
				t[v].to[k] = t.size();
				t.emplace_back();
			}
			v = t[v].to[k];
			t[v].sum++;
		}
		t[v].cnt++;
		return v;
	}
	int next(int v, char c) const {
		if (v == -1){
			return -1;
		}
		int u = t[v].to[c - BASE];
		return u and t[u].sum ? u : -1;
	}
	int find(const string& s) const {
		int v = 0;
		for (char c : s){
			v = next(v, c);
			if (v == -1){
				return -1;
			}
		}
		return v;
	}
	int count(int v) const {
		return v == -1 ? 0 : t[v].cnt;
	}
	int count(const string& s) const {
		return count(find(s));
	}
	int prefix_count(int v) const {
		return v == -1 ? 0 : t[v].sum;
	}
	int prefix_count(const string& s) const {
		return prefix_count(find(s));
	}
	bool erase(const string& s){
		if (!count(s)){
			return false;
		}
		int v = 0;
		t[v].sum--;
		for (char c : s){
			v = t[v].to[c - BASE];
			t[v].sum--;
		}
		t[v].cnt--;
		return true;
	}
	int lcp(const string& s) const {
		int v = 0, len = 0;
		for (char c : s){
			v = next(v, c);
			if (v == -1){
				break;
			}
			len++;
		}
		return len;
	}
	int size() const {
		return t[0].sum;
	}
};
#endif
