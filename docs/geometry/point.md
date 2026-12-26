---
title: "geometry/point.cpp"
documentation_of: //geometry/point.cpp
---

二次元の点とベクトルを表す型と、内積・外積を求める関数を提供します。

`#include "geometry/point.cpp"`

## 共通の制約・注意点

T は必要な算術・比較演算を持つこと。C++20 が必要。

## 型 point

```cpp
template <class T> struct point { T x{}, y{}; /* ... */ };
```

二次元座標。初期値は T{}。

**制約**

- T は算術と比較が可能、C++20。

**計算量**

- $O(1)$

## 演算子

```cpp
point operator+(point p) const;
point operator-(point p) const;
point operator*(T k) const;
```

ベクトルとして和、差、スカラー倍を返す。

**制約**

- 結果が T に収まる。

**計算量**

- 各 $O(1)$

## 比較

```cpp
auto operator<=>(const point&) const = default;
```

x、次に y の辞書順比較。

**制約**

- T が比較可能。

**計算量**

- $O(1)$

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

各演算 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "geometry/point.cpp"
int main(){
	point<long long> a{1, 2}, b{3, 4};
	auto c = a + b; // (4,6)
	cout << dot(a, b) << endl; // 11
	cout << cross(a, b) << endl; // -2
	cout << cross(a, b, c) << endl; // 2
}
```
