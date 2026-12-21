---
title: "tree/HLD.cpp"
documentation_of: //tree/HLD.cpp
---

## 概要

非再帰の Heavy-Light Decomposition。経路の向きも通知できます。

## API

- `HLD(g)` / `build(rt=0)` — 木を参照して前処理。
- `lca(u,v)`, `dist(u,v)` — LCA、辺数距離。
- `anc(v,k)` — k 個上の祖先、存在しなければ -1。
- `jump(u,v,k)` — u から v へ k 辺進んだ頂点、範囲外は -1。
- `subtree(v)` — [in[v],out[v])。
- `path(u,v,f)` — 経路を通過順に f(l,r,z) で通知。z=1 なら逆向き、0なら正向き。両端頂点を含む。
- `in` と `r` — 頂点→添字、添字→頂点。

## 制約・注意点

非空の連結な無向木、g は生存すること。build は一度だけ、k≥0。

## 計算量

構築 O(N)、LCA・距離・祖先・jump・経路分解 O(log N)、subtree O(1)、空間 O(N)。

## 使用例

インクルード: `#include "tree/HLD.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<vector<int>> g = { {1},{0,2},{1}};
HLD hld(g); hld.build();
cout << hld.jump(0, 2, 1) << endl; // 1
```
