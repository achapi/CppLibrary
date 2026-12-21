#ifndef CPPLIBRARY_GRAPH_BELLMAN_FORD_CPP_INCLUDED
#define CPPLIBRARY_GRAPH_BELLMAN_FORD_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class T>
pair<vector<T>, bool> bellman_ford(int n, const vector<tuple<int, int, T>>& es, int s){
	const T inf = numeric_limits<T>::max() / 2;
	vector<T> d(n, inf);
	d[s] = T{};
	for (int it = 0; it < n; ++it){
		bool changed = false;
		for (auto [u, v, w] : es){
			if (d[u] != inf and d[u] + w < d[v]){
				d[v] = d[u] + w, changed = true;
			}
		}
		if (!changed){
			return {d, false};
		}
	}
	return {d, true};
}
#endif
