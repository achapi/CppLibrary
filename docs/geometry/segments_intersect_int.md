---
title: "geometry/segments_intersect_int.cpp"
documentation_of: //geometry/segments_intersect_int.cpp
---

## 概要

整数座標8個で線分交差を判定する旧実装。

## API

- `is_intersect(x1,y1,x2,y2,x3,y3,x4,y4)` — 2線分の交差・接触判定。

## 制約・注意点

外積や距離の二乗を int で計算する箇所があるため小さい座標限定。距離比較に double を使う。大きな座標や厳密な判定では segments_intersect.cpp を推奨。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/segments_intersect_int.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << is_intersect(0,0,2,2,0,2,2,0) << endl; // 1
```
