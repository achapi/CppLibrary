---
title: "graph/minimum_spanning_tree.cpp"
documentation_of: //graph/minimum_spanning_tree.cpp
---

## 概要

Kruskal 法で最小全域木（非連結なら最小全域森）を求めます。

## API

- `kruskal(n,edges)` — 各辺 (cost,u,v)、戻り値 {総コスト, 採用辺の元添字}。

## 制約・注意点

無向グラフ、頂点 0..n-1。T は順序と加算、T{}=0。ACL dsu が必要。

## 計算量

O(M log M+N)、空間 O(N+M)。

## 使用例

インクルード: `#include "graph/minimum_spanning_tree.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<tuple<long long,int,int>> es = { {2,0,1},{3,1,2},{5,0,2}};
auto [cost, ids] = kruskal(3, es); // cost=5
```
