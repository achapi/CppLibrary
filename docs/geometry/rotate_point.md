---
title: "geometry/rotate_point.cpp"
documentation_of: //geometry/rotate_point.cpp
---

指定した中心の周りに点を反時計回りに回転します。

`#include "geometry/rotate_point.cpp"`

## affine2D

```cpp
pair<double, double> affine2D(double t, double x, double y, double a = 0, double b = 0);
```

中心 (a,b)、角度 t（ラジアン）で回転した座標を返す。

**制約**

- double。
- 丸め誤差あり。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/rotate_point.cpp"
int main(){
	auto p = affine2D(acos(-1.0) / 2, 1, 0); // ほぼ (0,1)
}
```
