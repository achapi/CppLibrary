---
title: "tree/heavy_light_decomposition.cpp"
documentation_of: //tree/heavy_light_decomposition.cpp
---

## 概要

再帰版 Heavy-Light Decomposition。パス・部分木をセグメント木の区間に分解します。

## API

- `heavy_light_decomposition(g,root=0)` — 前処理込みの構築。
- `lca(u,v)` — 最小共通祖先。
- `path_query(u,v,f,edge=false)` — パスを半開区間 f(l,r) に分解、edge=true は LCA を除く。
- `subtree(u,edge=false)` — 部分木区間、edge=true は u を除く。
- `in`, `out`, `rev` — 頂点の入出時刻・逆写像。

## 制約・注意点

非空の連結な無向木。経路区間の通知順は u→v の順ではない（非可換演算は方向付き HLD を推奨）。再帰深さ注意。

## 計算量

構築 O(N)、lca・path_query O(log N)（f が O(1) の場合）、subtree O(1)、空間 O(N)。

## 使用例

インクルード: `#include "tree/heavy_light_decomposition.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
heavy_light_decomposition hld({ {1},{0,2},{1}});
int cnt = 0;
hld.path_query(0, 2, [&](int l,int r){ cnt += r-l; }); // 3
```
