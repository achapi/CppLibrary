---
title: "多次元累積和"
documentation_of: //data_structure/prefix_sum_nd.cpp
---

任意の次元数の直方体の総和を求める多次元累積和。0-indexed、半開区間。

`#include "data_structure/prefix_sum_nd.cpp"`

## コンストラクタ

```cpp
explicit cumulative_sum_nd(array<int, D> n)
explicit cumulative_sum_nd(int m)
```

各次元のサイズを個別に指定するか、全次元を同じサイズ m にする。

**制約**

- 1 ≤ D ≤ 30
- 各次元のサイズは正整数。全要素数 M は int に収まること。

**計算量**

- O(M + D)

## add

```cpp
void add(const array<int, D>& p, T x)
```

座標 p の値に x を加算する。build 前に呼び出す。各座標は対応する次元の範囲内。

**計算量**

- O(D)

## build

```cpp
void build()
```

各次元について累積和を構築する。一度だけ呼び出す。

**計算量**

- O(DM)

## sum

```cpp
T sum(const array<int, D>& l, const array<int, D>& r) const
T sum(const array<int, D>& r) const
```

各次元の半開区間 [l[i], r[i]) の直積の総和を返す。引数が一つの場合は全次元の左端を 0 とする。build 後に呼び出す。各端点は 0 以上、対応する次元のサイズ以下。

**計算量**

- 二引数: O(D × 2^D)
- 一引数: O(D)

## index

```cpp
int index(const array<int, D>& p) const
```

有効な座標 p に対応する一次元配列の添字を返す。O(D)。

## 空間計算量

O(M + D)。T の加減算とゼロ初期化が必要。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/prefix_sum_nd.cpp"
int main(){
	cumulative_sum_nd<long long, 3> cs(10);
	cs.add({1, 2, 3}, 100);
	cs.build();
	cout << cs.sum({2, 3, 4}) << endl;
	cout << cs.sum({1, 2, 3}, {2, 3, 4}) << endl;
}
```
