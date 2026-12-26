---
title: "geometry/segments_intersect.cpp"
documentation_of: //geometry/segments_intersect.cpp
---

2線分が交差・接触するかを判定します。

`#include "geometry/segments_intersect.cpp"`

## segments_intersect

```cpp
template <class T>
bool segments_intersect(point<T> a, point<T> b, point<T> c, point<T> d);
```

線分 ab,cd が共有点を持つなら true。

**制約**

- `point<T>` の外積が収まること。
- 両端が同じ点の線分にも対応します。
- 浮動小数点では誤差に注意。

**計算量**

- $O(1)$。

## is_intersect

```cpp
bool is_intersect(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4);
```

整数座標を直接渡す場合に使います。最初の2点を結ぶ線分と、残りの2点を結ぶ線分の交差・接触を判定します。

**制約**

- 32ビットの `int` 座標。中間計算に `__int128_t` を使います。

**計算量**

- $O(1)$

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/segments_intersect.cpp"
int main(){
	cout << segments_intersect(point<int>{0,0}, {2,2}, {0,2}, {2,0}) << endl; // 1
	cout << is_intersect(0, 0, 0, 1, 0, 2, 0, 3) << endl; // 0
}
```
