---
title: "geometry/convex_hull.cpp"
documentation_of: //geometry/convex_hull.cpp
---

## 概要

Andrew の monotone chain で点集合の凸包を求めます。

## API

- `convex_hull(p, include_collinear=false)` — 辞書順最小点から反時計回りの頂点列。true は辺上の点を含める。

## 制約・注意点

point<T> の外積・差にオーバーフローがないこと。重複入力は除去。全点が同一直線上で true の場合、途中の点は往復で重複する。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "geometry/convex_hull.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto h = convex_hull(vector<point<long long>>{ {0,0},{1,0},{0,1},{0,0}}); // 3 点
```
