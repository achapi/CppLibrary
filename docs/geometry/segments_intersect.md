---
title: "geometry/segments_intersect.cpp"
documentation_of: //geometry/segments_intersect.cpp
---

## 概要

2線分が交差・接触するかを判定します。

## API

- `segments_intersect(a,b,c,d)` — 線分 ab,cd が共有点を持つなら true。

## 制約・注意点

point<T> の外積が収まること。通常は a≠b,c≠d の非退化線分を対象とする（点への退化は現実装では一般に保証されない）。浮動小数点では誤差に注意。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/segments_intersect.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << segments_intersect(point<int>{0,0}, {2,2}, {0,2}, {2,0}) << endl; // 1
```
