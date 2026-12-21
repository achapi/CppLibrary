---
title: "data_structure/prefix_sum_2d.cpp"
documentation_of: //data_structure/prefix_sum_2d.cpp
---

1-indexed の長方形和を求める二次元累積和。

`#include "data_structure/prefix_sum_2d.cpp"`

## 共通の制約・注意点

a は非空矩形。query は 1≤p1.row≤p2.row≤H、列も同様。add は行・列の右端+1が vec2 内に収まる場合のみ安全であり、通常の行列への直接の区間加算ではありません。add 後の build は差分を一度累積するだけなので通常の長方形和用途とは分けて使用。

## コンストラクタ

```cpp
cumulative_sum_2d(vector<vector<T>> a)
```

元行列を記録する。

**制約**

- H≥1、全行同じ長さ。

**計算量**

- O(HW)

## build

```cpp
void build()
```

vec2 の累積和を計算します。

**制約**

- コンストラクタ後。

**計算量**

- O(HW)

## query

```cpp
T query(pair<int, int> p1, pair<int, int> p2)
```

1-indexed の両端を含む長方形の総和を返します。

**制約**

- build 済み、1≤p1.first≤p2.first≤H、列も同様。

**計算量**

- O(1)

## add

```cpp
void add(pair<int, int> p1, pair<int, int> p2, T c)
```

vec2 を差分配列として四隅を更新します。元行列への直接加算ではありません。

**制約**

- 1≤p1.first≤p2.first<H、1≤p1.second≤p2.second<W。

**計算量**

- O(1)

## 全体の計算量・メモリ

構築・build O(HW)、query・add O(1)、空間 O(HW)。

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
