---
title: "math/binomial_coefficient.cpp"
documentation_of: //math/binomial_coefficient.cpp
---

## 概要

階乗・逆階乗を固定上限まで前計算する二項係数。

## API

- `Comb()` — L=min(mint::mod()-1,10000000) まで前計算。
- `comb(n,k)` — nCk を mint で返す。k<0 または k>n は0。

## 制約・注意点

include 前に mint を定義。L! が可逆（通常は素数法）、0≤n≤L。

## 計算量

構築 O(L+log mod)、取得 O(1)、空間 O(L)。

## 使用例

インクルード: `#include "math/binomial_coefficient.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include 前: using mint = atcoder::modint998244353;
Comb comb;
cout << comb(5, 2).val() << endl; // 10
```
