---
title: "geometry/euclidean_distance.cpp"
documentation_of: //geometry/euclidean_distance.cpp
---

2点間のユークリッド距離を求めます。

`#include "geometry/euclidean_distance.cpp"`

## f

```cpp
double f(double x1, double y1, double x2, double y2);
```

距離。

**制約**

- double の範囲・丸め誤差に注意。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/euclidean_distance.cpp"
int main(){
	cout << f(0, 0, 3, 4) << endl; // 5
}
```
