---
title: "data_structure/point_add_rectangle_sum.cpp"
documentation_of: //data_structure/point_add_rectangle_sum.cpp
---

## 概要

座標圧縮 2 次元 Fenwick Tree により、点加算と長方形和をオフラインに処理します。

## API

- `PointAddRectangleSum()` — 空。
- `add_point(x,y,w)` — 点への重み加算を登録。
- `add_query(l,d,r,u)` — [l,r)×[d,u) の和クエリを登録。
- `solve()` — 登録順に処理してクエリの答えを返す。

## 制約・注意点

全操作を先に登録し solve は一度だけ呼ぶ。l≤r,d≤u。座標 int、和 long long の範囲。

## 計算量

Q 操作なら構築・処理 O(Q log² Q)、空間 O(Q log Q)。

## 使用例

インクルード: `#include "data_structure/point_add_rectangle_sum.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
PointAddRectangleSum tr;
tr.add_point(2, 3, 5);
tr.add_query(0, 0, 3, 4);
auto ans = tr.solve(); // {5}
```
