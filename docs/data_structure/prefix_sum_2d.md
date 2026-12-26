---
title: "data_structure/prefix_sum_2d.cpp"
documentation_of: //data_structure/prefix_sum_2d.cpp
---

1-indexed の長方形和を求める二次元累積和。

`#include "data_structure/prefix_sum_2d.cpp"`

## 共通の制約・注意点

a は非空矩形。query は $1\le p_1.\mathrm{row}\le p_2.\mathrm{row}\le H$、列も同様。add は行・列の右端+1が vec2 内に収まる場合のみ安全であり、通常の行列への直接の区間加算ではありません。add 後の build は差分を一度累積するだけなので通常の長方形和用途とは分けて使用。

## コンストラクタ

```cpp
cumulative_sum_2d(vector<vector<T>> a)
```

元行列を記録する。

**制約**

- $H \ge 1$、全行同じ長さ。

**計算量**

- $O(HW)$

## build

```cpp
void build()
```

vec2 の累積和を計算します。

**制約**

- コンストラクタ後。

**計算量**

- $O(HW)$

## query

```cpp
T query(pair<int, int> p1, pair<int, int> p2)
```

1-indexed の両端を含む長方形の総和を返します。

**制約**

- build 済み、$1\le p_1.\mathrm{first}\le p_2.\mathrm{first}\le H$、列も同様。

**計算量**

- $O(1)$

## add

```cpp
void add(pair<int, int> p1, pair<int, int> p2, T c)
```

vec2 を差分配列として四隅を更新します。元行列への直接加算ではありません。

**制約**

- $1\le p_1.\mathrm{first}\le p_2.\mathrm{first}\lt H$、$1\le p_1.\mathrm{second}\le p_2.\mathrm{second}\lt W$。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

構築・build $O(HW)$、query・add $O(1)$、空間 $O(HW)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/prefix_sum_2d.cpp"
int main(){
	cumulative_sum_2d<int> s({ {1, 2}, {3, 4}});
	s.build();
	cout << s.query({1, 1}, {2, 2}) << endl; // 10
}
```
