---
title: "graph/bellman_ford_adjacency_list.cpp"
documentation_of: //graph/bellman_ford_adjacency_list.cpp
---

## 概要

隣接リスト版 Bellman-Ford。

## API

- `Bellman_ford(graph, distances, startIndex)` — 距離を distances に書き込み、始点から到達可能な負閉路があると true。

## 制約・注意点

include 前に Graph（各辺が `.to`, `.cost` を持つ）を定義。distances は空ベクタで渡す（resize は既存値を初期化しない）。INF=2^60。加算が long long に収まること。

## 計算量

O(NM)、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/bellman_ford_adjacency_list.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include 前: struct Edge { int to; long long cost; }; using Graph = vector<vector<Edge>>;
Graph g = { { {1,-2}}, {}};
vector<long long> d;
bool neg = Bellman_ford(g, d, 0); // false
```
