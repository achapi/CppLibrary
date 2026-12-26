---
title: "graph/bellman_ford_adjacency_list.cpp"
documentation_of: //graph/bellman_ford_adjacency_list.cpp
---

隣接リスト版 Bellman-Ford。

`#include "graph/bellman_ford_adjacency_list.cpp"`

## Bellman_ford

```cpp
bool Bellman_ford(const Graph& graph, vector<long long>& distances, int startIndex);
```

距離を distances に書き込み、始点から到達可能な負閉路があると true。

**制約**

- include 前に Graph（各辺が `.to`, `.cost` を持つ）を定義。distances は空ベクタで渡す（resize は既存値を初期化しない）。$\mathrm{INF}=2^{60}$。加算が long long に収まること。

**計算量**

- $O(NM)$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
struct Edge { int to; long long cost; };
using Graph = vector<vector<Edge>>;
#include "graph/bellman_ford_adjacency_list.cpp"
int main(){
	Graph g = { { {1,-2}}, {}};
	vector<long long> d;
	bool neg = Bellman_ford(g, d, 0); // false
}
```
