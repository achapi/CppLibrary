#ifndef CPPLIBRARY_STRING_ENUMERATE_PALINDROMES_CPP_INCLUDED
#define CPPLIBRARY_STRING_ENUMERATE_PALINDROMES_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
#include "manacher_odd.cpp"
inline vector<int> enumerate_palindromes(const string& s){
	int n = s.size();
	if (!n){
		return {};
	}
	vector<int> t(2 * n - 1);
	for (int i = 0; i < n; ++i){
		t[2 * i] = (unsigned char)s[i] + 1;
	}
	auto d = manacher_odd(t);
	vector<int> a(d.size());
	for (int i = 0; i < (int)a.size(); ++i){
		a[i] = (i & 1) ? 2 * (d[i] / 2) : 2 * ((d[i] - 1) / 2) + 1;
	}
	return a;
}
#endif
