---
title: "data_structure/sparse_table.cpp"
documentation_of: //data_structure/sparse_table.cpp
---

## 概要

静的な列の冪等な区間演算（min, max, gcd など）。

## API

- `sparse_table<T, op>(a)` — 静的列を前処理。
- `prod(l,r)` — [l,r) の演算結果。

## 制約・注意点

op は結合的・冪等（op(x,x)=x）。0≤l<r≤N。空区間不可。C++20 の bit_width が必要。

## 計算量

構築・空間 O(N log N)、取得 O(1)。

## 使用例

インクルード: `#include "data_structure/sparse_table.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// main の外: int mn(int a, int b){ return min(a, b); }
sparse_table<int, mn> st({3, 1, 4});
cout << st.prod(0, 3) << endl; // 1
```
