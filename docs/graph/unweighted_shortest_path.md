---
title: "graph/unweighted_shortest_path.cpp"
documentation_of: //graph/unweighted_shortest_path.cpp
---

## 概要

BFS により重みなしグラフの s→g の最短経路を復元します。

## API

- `shortestPath(G,s,g)` — 始点と終点を含む頂点列、到達不可能なら空。

## 制約・注意点

頂点番号は有効。G は隣接リスト、有向・無向どちらも可。

## 計算量

O(N+M)、空間 O(N)。

## 使用例

インクルード: `#include "graph/unweighted_shortest_path.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<vector<int>> g = { {1},{2},{}};
auto p = shortestPath(g, 0, 2); // {0,1,2}
```
