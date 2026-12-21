---
title: "geometry/rectangle_union_area.cpp"
documentation_of: //geometry/rectangle_union_area.cpp
---

## 概要

軸平行長方形の和集合の面積を走査線と lazy_segtree で求めます。

## API

- `Rectangle{l,d,r,u}` — [l,r)×[d,u) の長方形。
- `RectangleUnion::area(a)` — 面積を long long で返す。

## 制約・注意点

l<r,d<u。辺長・積・面積が long long に収まること。ACL が必要。空集合なら0。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "geometry/rectangle_union_area.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << RectangleUnion::area({ {0,0,2,2},{1,1,3,3}}) << endl; // 7
```
