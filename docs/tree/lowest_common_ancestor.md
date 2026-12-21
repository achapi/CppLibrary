---
title: "tree/lowest_common_ancestor.cpp"
documentation_of: //tree/lowest_common_ancestor.cpp
---

## 概要

ダブリングによる木の LCA・祖先取得・距離。

## API

- `lowest_common_ancestor(g,root=0)` — 前処理。
- `jump(v,d)` — d 個上の祖先、不存在なら -1。
- `lca(u,v)` — 最小共通祖先。
- `distance(u,v)` — 辺数距離。

## 制約・注意点

非空の連結な無向木。0≤d≤N（保持ビットより上のビットは無視されるため巨大な d は不可）。C++20。

## 計算量

構築・空間 O(N log N)、各取得 O(log N)。

## 使用例

インクルード: `#include "tree/lowest_common_ancestor.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
lowest_common_ancestor lca({ {1},{0,2},{1}});
cout << lca.distance(0, 2) << endl; // 2
```
