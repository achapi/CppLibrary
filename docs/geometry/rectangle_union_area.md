---
title: "geometry/rectangle_union_area.cpp"
documentation_of: //geometry/rectangle_union_area.cpp
---

軸平行長方形の和集合の面積を走査線と lazy_segtree で求めます。

`#include "geometry/rectangle_union_area.cpp"`

## 共通の制約・注意点

$l \lt r,d \lt u$。辺長・積・面積が long long に収まること。ACL が必要。空集合なら0。

## 型 Rectangle

```cpp
struct Rectangle { long long l, d, r, u; };
```

長方形 $[l,r)\times[d,u)$。

**制約**

- $l \lt r,d \lt u$。

**計算量**

- $O(1)$

## area

```cpp
static long long RectangleUnion::area(vector<Rectangle> a);
```

長方形の和集合の面積。空配列は0。

**制約**

- 辺長・面積と中間積が long long に収まる。
- ACL が必要。

**計算量**

- $O(N \log(N+1))$

## 全体の計算量・メモリ

$O(N \log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "geometry/rectangle_union_area.cpp"
int main(){
	cout << RectangleUnion::area({ {0,0,2,2},{1,1,3,3}}) << endl; // 7
}
```
