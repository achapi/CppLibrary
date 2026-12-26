---
title: "graph/dijkstra_distances.cpp"
documentation_of: //graph/dijkstra_distances.cpp
---

非負重みグラフの単一始点距離のみを求めます。

`#include "graph/dijkstra_distances.cpp"`

## Dijkstra

```cpp
template <class T>
vector<T> Dijkstra(vector<vector<pair<int, T>>>& G, int s);
```

`vector<T>` の距離配列。辺は (to,cost)。

**制約**

- T は 1e18 と全計算が表現可能な型（long long 等）。
- 辺重み非負、距離は INF 未満。

**計算量**

- $O((N+M) \log(N+M))$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/dijkstra_distances.cpp"
int main(){
	vector<vector<pair<int,long long>>> g = { { {1,4}}, {}};
	auto d = Dijkstra(g, 0); // {0,4}
}
```
