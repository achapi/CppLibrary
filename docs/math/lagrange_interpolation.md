---
title: "math/lagrange_interpolation.cpp"
documentation_of: //math/lagrange_interpolation.cpp
---

## 概要

f(0),f(1),…,f(n-1) から次数 n-1 以下の補間多項式の一点評価を求めます。

## API

- `mint lagrange_interpolation(const vector<mint>& y, mint x)` — f(x)。既知の評価点でも可。

## 制約・注意点

素数法 p の mint を事前定義。1≤n≤p。元多項式の次数<nであること。

## 計算量

O(n+log p)、空間 O(n)。

## 使用例

インクルード: `#include "math/lagrange_interpolation.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> y = {0,1,4}; // f(x)=x^2
cout << lagrange_interpolation(y, 5).val() << endl; // 25
```
