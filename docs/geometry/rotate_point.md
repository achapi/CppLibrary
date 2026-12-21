---
title: "geometry/rotate_point.cpp"
documentation_of: //geometry/rotate_point.cpp
---

## 概要

指定した中心の周りに点を反時計回りに回転します。

## API

- `affine2D(t,x,y,a=0,b=0)` — 中心 (a,b)、角度 t（ラジアン）で回転した座標を返す。

## 制約・注意点

double。丸め誤差あり。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/rotate_point.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = affine2D(acos(-1.0) / 2, 1, 0); // ほぼ (0,1)
```
