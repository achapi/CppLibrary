---
title: "tree/tree_diameter.cpp"
documentation_of: //tree/tree_diameter.cpp
---

## 概要

非負重み木の直径と経路を2回の探索で求めます。

## API

- `tree_diameter(g)` — {直径の重み和, 端点 s, 端点 t, s→t の頂点列}。隣接辺は (to,weight)。

## 制約・注意点

非空の連結無向木、非負重み。T に -1 を番兵として表せること。加算が型内に収まること。

## 計算量

O(N)、空間 O(N)。

## 使用例

インクルード: `#include "tree/tree_diameter.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<vector<pair<int,long long>>> g = { { {1,5}},{ {0,5}}};
auto [d,s,t,p] = tree_diameter(g); // d=5
```
