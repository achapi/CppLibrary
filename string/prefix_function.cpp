// https://github.com/achapi/CppLibrary
#pragma once
template <class Seq> vector<int> prefix_function(const Seq& s){
	vector<int> p(s.size());
	for (int i = 1; i < (int)s.size(); ++i){
		int j = p[i - 1];
		while (j and s[i] != s[j]){
			j = p[j - 1];
		}
		if (s[i] == s[j]){
			++j;
		}
		p[i] = j;
	}
	return p;
}
