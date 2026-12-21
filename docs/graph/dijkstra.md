---
title: "graph/dijkstra.cpp"
documentation_of: //graph/dijkstra.cpp
---

## 概要

非負重みグラフで単一始点最短距離を求め、経路復元用の親も返します。

## API

- `weighted_graph<T>` — 隣接リスト vector<vector<pair<int,T>>>。
- `dijkstra(g,s)` — {距離 d, 親 par}。

## 制約・注意点

全辺重み≥0。始点は有効。未到達距離は numeric_limits<T>::max()/2、par=-1。加算が型の範囲内。

## 計算量

O((N+M) log(N+M))、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/dijkstra.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
weighted_graph<long long> g = { { {1,4}}, {}};
auto [d, par] = dijkstra(g, 0); // d[1]=4, par[1]=0
```
