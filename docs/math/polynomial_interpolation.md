---
title: "math/polynomial_interpolation.cpp"
documentation_of: //math/polynomial_interpolation.cpp
---

## 概要

異なる n 個の評価点から次数 n-1 以下の多項式を復元します。積木と剰余木を使用。

## API

- `polynomial_interpolation(x,y)` — 係数の昇冪順の vector<mint>（空入力なら空）。末尾0が省略され得る。

## 制約・注意点

x,y は同じ長さ。x は法上で相異なる。mint は NTT 対応の ACL static_modint（通常998244353）、畳み込みの長さ制約内。formal_power_series.cpp を利用。

## 計算量

畳み込み O(n log n) の場合 O(n log² n) 程度、空間 O(n log n)。

## 使用例

インクルード: `#include "math/polynomial_interpolation.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<mint> x = {0,1,2}, y = {1,4,9};
auto f = polynomial_interpolation(x,y); // {1,2,1}
```
