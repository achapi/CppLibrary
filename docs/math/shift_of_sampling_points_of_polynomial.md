---
title: "math/shift_of_sampling_points_of_polynomial.cpp"
documentation_of: //math/shift_of_sampling_points_of_polynomial.cpp
---

## 概要

f(0),…,f(n-1) から f(c),f(c+1),…,f(c+m-1) を畳み込みでまとめて取得します。

## API

- `shift_of_sampling_points(f,c,m)` — m 個の評価値を vector<mint> で返す。

## 制約・注意点

n≥1,m≥0、n≤mod。元多項式の次数<n。mint は ACL の NTT 対応素数法（通常998244353）、畳み込みサイズ制約内。

## 計算量

O((n+m) log(n+m)+(n+m) log mod)（各逆元計算を含む）、空間 O(n+m)。

## 使用例

インクルード: `#include "math/shift_of_sampling_points_of_polynomial.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> f = {0,1,4}; // x^2
auto g = shift_of_sampling_points(f, 3, 3); // {9,16,25}
```
