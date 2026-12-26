---
title: "graph/unweighted_shortest_path.cpp"
documentation_of: //graph/unweighted_shortest_path.cpp
---

BFS により重みなしグラフの $s\to g$ の最短経路を復元します。

`#include "graph/unweighted_shortest_path.cpp"`

## shortestPath

```cpp
vector<int> shortestPath(vector<vector<int>>& G, int s, int g);
```

始点と終点を含む頂点列、到達不可能なら空。

**制約**

- 頂点番号は有効。
- G は隣接リスト、有向・無向どちらも可。

**計算量**

- $O(N+M)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/unweighted_shortest_path.cpp"
int main(){
	vector<vector<int>> g = { {1},{2},{}};
	auto p = shortestPath(g, 0, 2); // {0,1,2}
}
```
