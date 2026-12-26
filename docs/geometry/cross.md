---
title: "geometry/cross.cpp"
documentation_of: //geometry/cross.cpp
---

二次元ベクトルの外積、または3点の符号付き面積の2倍。

`#include "geometry/cross.cpp"`

## 共通の制約・注意点

`point<T>` の差・積・差分が T に収まること。

## cross（ベクトル）

```cpp
template <class T> T cross(point<T> a, point<T> b);
```

$a_x b_y-a_y b_x$ を返します。

**制約**

- 積・差が T に収まる。

**計算量**

- $O(1)$

## cross（3点）

```cpp
template <class T> T cross(point<T> a, point<T> b, point<T> c);
```

$(b-a)\times(c-a)$ を返す。符号付き面積の2倍。

**制約**

- 座標差と外積が T に収まる。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

$O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/cross.cpp"
int main(){
	cout << cross(point<int>{2,0}, point<int>{0,3}) << endl; // 6
}
```
