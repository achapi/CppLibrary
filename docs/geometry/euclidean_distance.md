---
title: "geometry/euclidean_distance.cpp"
documentation_of: //geometry/euclidean_distance.cpp
---

## 概要

2点間のユークリッド距離を求めます。

## API

- `double f(x1,y1,x2,y2)` — 距離。

## 制約・注意点

double の範囲・丸め誤差に注意。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/euclidean_distance.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << f(0, 0, 3, 4) << endl; // 5
```
