---
title: "geometry/line_intersection.cpp"
documentation_of: //geometry/line_intersection.cpp
---

2本の直線の交点を浮動小数点で求めます。

`#include "geometry/line_intersection.cpp"`

## 共通の制約・注意点

各直線は異なる2点で定義。線分内かどうかは判定しない。平行判定は厳密な double 比較なので誤差に注意。

## 型 xy

```cpp
struct xy { double x, y; };
```

点の座標。

**制約**

- 有限値。

**計算量**

- $O(1)$

## cross

```cpp
pair<double, double> cross(xy p1, xy p2, xy p3, xy p4);
```

直線 p1-p3 と p2-p4 の交点。分母が0なら (1e18,1e18)。

**制約**

- p1≠p3、p2≠p4。
- 浮動小数点誤差に注意。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

$O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/line_intersection.cpp"
int main(){
	auto p = cross({0,0}, {0,2}, {2,2}, {2,0}); // (1,1)
}
```
