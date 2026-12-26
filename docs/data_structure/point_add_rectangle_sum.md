---
title: "data_structure/point_add_rectangle_sum.cpp"
documentation_of: //data_structure/point_add_rectangle_sum.cpp
---

座標圧縮 2 次元 Fenwick Tree により、点加算と長方形和をオフラインに処理します。

`#include "data_structure/point_add_rectangle_sum.cpp"`

## 共通の制約・注意点

全操作を先に登録し solve は一度だけ呼ぶ。$l \le r,d \le u$。座標 int、和 long long の範囲。

## コンストラクタ

```cpp
PointAddRectangleSum()
```

空の操作列。

**制約**

- なし。

**計算量**

- $O(1)$

## add_point

```cpp
void add_point(int x, int y, long long w)
```

座標 (x,y) への w 加算を登録。

**制約**

- 座標は int。

**計算量**

- 償却 $O(1)$

## add_query

```cpp
void add_query(int l, int d, int r, int u)
```

$[l,r)\times[d,u)$ の長方形和を登録。

**制約**

- $l \le r$、$d \le u$

**計算量**

- 償却 $O(1)$

## solve

```cpp
vector<long long> solve()
```

登録順に実行して全クエリの答えを返します。

**制約**

- 1回だけ呼ぶ。

**計算量**

- $O(Q \log^2(Q+1))$

## 全体の計算量・メモリ

Q 操作なら構築・処理 $O(Q \log^2 Q)$、空間 $O(Q \log Q)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/point_add_rectangle_sum.cpp"
int main(){
	PointAddRectangleSum tr;
	tr.add_point(2, 3, 5);
	tr.add_query(0, 0, 3, 4);
	auto ans = tr.solve(); // {5}
}
```
