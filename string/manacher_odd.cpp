#ifndef CPPLIBRARY_STRING_MANACHER_ODD_CPP_INCLUDED
#define CPPLIBRARY_STRING_MANACHER_ODD_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class Seq> vector<int> manacher_odd(const Seq& s){
	int n = s.size();
	vector<int> d(n);
	for (int i = 0, l = 0, r = -1; i < n; ++i){
		int k = i > r ? 1 : min(d[l + r - i], r - i + 1);
		while (i - k >= 0 and i + k < n and s[i - k] == s[i + k]){
			++k;
		}
		d[i] = k--;
		if (i + k > r){
			l = i - k, r = i + k;
		}
	}
	return d;
}
#endif
