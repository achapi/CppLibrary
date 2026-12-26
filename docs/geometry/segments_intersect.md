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
- 通常は a≠b,c≠d の非退化線分を対象とする（点への退化は現実装では一般に保証されない）。
- 浮動小数点では誤差に注意。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/segments_intersect.cpp"
int main(){
	cout << segments_intersect(point<int>{0,0}, {2,2}, {0,2}, {2,0}) << endl; // 1
}
```
