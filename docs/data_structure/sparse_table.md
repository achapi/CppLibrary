---
title: "data_structure/sparse_table.cpp"
documentation_of: //data_structure/sparse_table.cpp
---

静的な列の冪等な区間演算（min, max, gcd など）。

`#include "data_structure/sparse_table.cpp"`

## 共通の制約・注意点

op は結合的・冪等（$\operatorname{op}(x,x)=x$）。$0 \le l \lt r \le N$。空区間不可。C++20 の bit_width が必要。

## コンストラクタ

```cpp
explicit sparse_table(const vector<T>& a)
```

前処理します。テンプレート引数 op は結合的・冪等である必要があります。

**制約**

- a の長さ $N \ge 0$。
- C++20。

**計算量**

- $O(N \log(N+1))$

## prod

```cpp
T prod(int l, int r) const
```

$[l,r)$ の演算結果。

**制約**

- $0 \le l \lt r \le N$

**計算量**

- $O(1)$

## 全体の計算量・メモリ

構築・空間 $O(N \log N)$、取得 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/sparse_table.cpp"
int mn(int a, int b){ return min(a, b); }
int main(){
	sparse_table<int, mn> st({3, 1, 4});
	cout << st.prod(0, 3) << endl; // 1
}
```
