// https://github.com/achapi/CppLibrary
#pragma once
inline vector<int> restore_path(int t, const vector<int>& par){
	vector<int> p;
	for (; t != -1; t = par[t]){
		p.push_back(t);
	}
	reverse(p.begin(), p.end());
	return p;
}
