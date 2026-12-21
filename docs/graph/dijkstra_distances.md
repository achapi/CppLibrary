---
title: "graph/dijkstra_distances.cpp"
documentation_of: //graph/dijkstra_distances.cpp
---

## 概要

非負重みグラフの単一始点距離のみを求めます。

## API

- `Dijkstra(G,s)` — vector<T> の距離配列。辺は (to,cost)。

## 制約・注意点

T は 1e18 と全計算が表現可能な型（long long 等）。辺重み非負、距離は INF 未満。

## 計算量

O((N+M) log(N+M))、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/dijkstra_distances.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<vector<pair<int,long long>>> g = { { {1,4}}, {}};
auto d = Dijkstra(g, 0); // {0,4}
```
