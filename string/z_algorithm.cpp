#ifndef CPPLIBRARY_STRING_Z_ALGORITHM_CPP_INCLUDED
#define CPPLIBRARY_STRING_Z_ALGORITHM_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class Seq> vector<int> z_algorithm(const Seq& s){
	int n = s.size();
	vector<int> z(n);
	if (!n){
		return z;
	}
	z[0] = n;
	for (int i = 1, j = 0; i < n;){
		while (i + j < n and s[j] == s[i + j]){
			++j;
		}
		z[i] = j;
		if (!j){
			++i;
			continue;
		}
		int k = 1;
		while (i + k < n and k + z[k] < j){
			z[i + k] = z[k], ++k;
		}
		i += k;
		j -= k;
	}
	return z;
}
#endif
