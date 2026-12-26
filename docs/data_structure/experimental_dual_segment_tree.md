---
title: "data_structure/experimental_dual_segment_tree.cpp"
documentation_of: //data_structure/experimental_dual_segment_tree.cpp
---

加算専用の双対セグメント木（実験用）。

`#include "data_structure/experimental_dual_segment_tree.cpp"`

## 共通の制約・注意点

T は加算可能で T() が加算単位元。加算は可換とする。元の長さに対して添字を指定。

## コンストラクタ

```cpp
DualSegTree(int _n);
template <typename U> DualSegTree(const vector<U>& v);
```

零列または v から初期化。

**制約**

- $N \ge 0$。
- T() は加算単位元。

**計算量**

- $O(N+1)$

## apply

```cpp
void apply(int l, int r, T val)
```

区間に val を加算。

**制約**

- $0 \le l \le r \le N$

**計算量**

- $O(\log(N+1))$

## get

```cpp
T get(int p)
```

p の値を返します。

**制約**

- $0 \le p \lt N$

**計算量**

- $O(\log(N+1))$

## 全体の計算量・メモリ

構築・空間 $O(N)$、更新・取得 $O(\log N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/experimental_dual_segment_tree.cpp"
int main(){
	DualSegTree<long long> tr(4);
	tr.apply(1, 4, 7);
	cout << tr.get(2) << endl; // 7
}
```
