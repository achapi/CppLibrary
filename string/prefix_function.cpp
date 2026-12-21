#ifndef CPPLIBRARY_STRING_PREFIX_FUNCTION_CPP_INCLUDED
#define CPPLIBRARY_STRING_PREFIX_FUNCTION_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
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
#endif
