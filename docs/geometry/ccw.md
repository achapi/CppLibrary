---
title: "geometry/ccw.cpp"
documentation_of: //geometry/ccw.cpp
---

3点 a,b,c の向きを判定します。

`#include "geometry/ccw.cpp"`

## ccw

```cpp
template <class T>
int ccw(point<T> a, point<T> b, point<T> c);
```

$(b-a)\times(c-a)$ の符号。反時計回り 1、時計回り -1、同一直線上 0。

**制約**

- `point<T>` を使用。
- 外積と差が T に収まること。
- 浮動小数点は誤差に注意。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/ccw.cpp"
int main(){
	cout << ccw(point<int>{0,0}, {1,0}, {0,1}) << endl; // 1
}
```
