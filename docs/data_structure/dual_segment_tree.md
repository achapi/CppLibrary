---
title: "data_structure/dual_segment_tree.cpp"
documentation_of: //data_structure/dual_segment_tree.cpp
---

## 概要

作用の合成を保持する双対セグメント木。区間更新と一点での合成結果を取得します。

## API

- `dual_segtree<F, composition, id>(N)` — N 個の id() で初期化。
- `apply(l,r,f)` — 区間に f を合成。
- `get(p)` — 位置 p の累積作用 F。

## 制約・注意点

F はモノイド、composition(f,g) は f∘g（g を先に適用）、id は単位元。0≤l≤r≤N、0≤p<N。値そのものは保持しません。

## 計算量

構築 O(N)、各操作 O(log N)（合成 O(1) 前提）、空間 O(N)。

## 使用例

インクルード: `#include "data_structure/dual_segment_tree.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include 後、main の外
long long comp(long long f, long long g){ return f + g; }
long long id(){ return 0; }
// main 内
// dual_segtree<long long, comp, id> tr(5);
// tr.apply(1, 4, 3); tr.get(2) == 3;
```
