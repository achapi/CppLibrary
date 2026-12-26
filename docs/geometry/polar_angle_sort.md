---
title: "geometry/polar_angle_sort.cpp"
documentation_of: //geometry/polar_angle_sort.cpp
---

原点からの偏角の昇順（-πより大きく π以下）に整数座標を並べ替えます。

`#include "geometry/polar_angle_sort.cpp"`

## angle_sort

```cpp
void angle_sort(vector<int>& x, vector<int>& y);
```

2配列を対応を保ったまま並べ替える。

**制約**

- x,y は同じ長さ。
- 原点は正の x 軸と同じ区分。
- 同偏角の順序は保証しない。

**計算量**

- $O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/polar_angle_sort.cpp"
int main(){
	vector<int> x = {0, 1, 0}, y = {1, 0, -1};
	angle_sort(x, y); // (0,-1),(1,0),(0,1)
}
```
