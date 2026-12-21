#ifndef CPPLIBRARY_GRAPH_DIJKSTRA_CPP_INCLUDED
#define CPPLIBRARY_GRAPH_DIJKSTRA_CPP_INCLUDED
// https://github.com/achapi/CppLibrary
template <class T> using weighted_graph = vector<vector<pair<int, T>>>;

template <class T> pair<vector<T>, vector<int>> dijkstra(const weighted_graph<T>& g, int s){
	const T inf = numeric_limits<T>::max() / 2;
	vector<T> d(g.size(), inf);
	vector<int> par(g.size(), -1);
	priority_queue<pair<T, int>, vector<pair<T, int>>, greater<>> pq;
	d[s] = T{};
	pq.emplace(T{}, s);
	while (!pq.empty()){
		auto [du, u] = pq.top();
		pq.pop();
		if (du != d[u]){
			continue;
		}
		for (auto [v, w] : g[u]){
			if (du + w < d[v]){
				d[v] = du + w, par[v] = u, pq.emplace(d[v], v);
			}
		}
	}
	return {d, par};
}
#endif
