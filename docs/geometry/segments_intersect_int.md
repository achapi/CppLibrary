---
title: "geometry/segments_intersect_int.cpp"
documentation_of: //geometry/segments_intersect_int.cpp
---

整数座標8個で線分交差を判定する旧実装。

`#include "geometry/segments_intersect_int.cpp"`

## is_intersect

```cpp
bool is_intersect(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4);
```

2線分の交差・接触判定。

**制約**

- 外積や距離の二乗を int で計算する箇所があるため小さい座標限定。
- 距離比較に double を使う。
- 大きな座標や厳密な判定では segments_intersect.cpp を推奨。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/segments_intersect_int.cpp"
int main(){
	cout << is_intersect(0,0,2,2,0,2,2,0) << endl; // 1
}
```
