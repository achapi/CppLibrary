// https://github.com/achapi/CppLibrary
vector<vector<pair<int, int>>> enumerate(int K){
	if (K <= 0){
		return {};
	}
	int dx[4] = {1, 0, -1, 0};
	int dy[4] = {0, 1, 0, -1};
	set<vector<pair<int, int>>> st;
	st.insert({{0, 0}});
	for (int k = 1; k < K; k++){
		set<vector<pair<int, int>>> nxt;
		for (const vector<pair<int, int>> &P : st){
			for (auto [x, y] : P){
				for (int i = 0; i < 4; i++){
					int px = x + dx[i], py = y + dy[i];
					if (binary_search(P.begin(), P.end(), make_pair(px, py))){
						continue;
					}
					vector<pair<int, int>> Q = P;
					Q.emplace_back(px, py);
					for (pair<int, int> &p : Q){
						p.first -= min(0, px);
						p.second -= min(0, py);
					}
					sort(Q.begin(), Q.end());
					nxt.insert(move(Q));
				}
			}
		}
		st.swap(nxt);
	}
	return {st.begin(), st.end()};
}
