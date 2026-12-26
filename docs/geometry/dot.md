---
title: "geometry/dot.cpp"
documentation_of: //geometry/dot.cpp
---

二次元ベクトルの内積を求めます。

`#include "geometry/dot.cpp"`

## dot

```cpp
template <class T>
T dot(point<T> a, point<T> b);
```

$a_x b_x+a_y b_y$。

**制約**

- `point<T>`、積と和が T に収まること。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/dot.cpp"
int main(){
	cout << dot(point<int>{1,2}, point<int>{3,4}) << endl; // 11
}
```
