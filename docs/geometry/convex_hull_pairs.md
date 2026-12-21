---
title: "geometry/convex_hull_pairs.cpp"
documentation_of: //geometry/convex_hull_pairs.cpp
---

## 概要

pair<long long,long long> で表す凸包を求めます。辺上の中間点を除きます。

## API

- `convex_hull(p)` — 重複を除いた凸包頂点列（辞書順最小点から反時計回り）。

## 制約・注意点

座標差が long long、外積が __int128 に収まること。空入力可。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "geometry/convex_hull_pairs.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto h = convex_hull(vector<pair<long long,long long>>{ {0,0},{1,1},{2,2}}); // 両端
```
