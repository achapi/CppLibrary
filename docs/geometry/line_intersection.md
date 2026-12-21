---
title: "geometry/line_intersection.cpp"
documentation_of: //geometry/line_intersection.cpp
---

## 概要

2本の直線の交点を浮動小数点で求めます。

## API

- `xy{x,y}` — double の点。
- `cross(p1,p2,p3,p4)` — 直線 p1-p3 と p2-p4 の交点を pair<double,double> で返す。平行など分母が0なら (1e18,1e18)。

## 制約・注意点

各直線は異なる2点で定義。線分内かどうかは判定しない。平行判定は厳密な double 比較なので誤差に注意。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/line_intersection.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = cross({0,0}, {0,2}, {2,2}, {2,0}); // (1,1)
```
