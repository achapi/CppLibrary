---
title: "math/combinatorics.cpp"
documentation_of: //math/combinatorics.cpp
---

## 概要

必要な範囲まで自動拡張できる階乗・二項係数・順列。

## API

- `combinatorics<Mint>()` / `(n)` — 0 または n まで初期化。
- `reserve(n)` — n まで拡張。
- `factorial(n)` — n!。
- `binom(n,k)` — nCk。
- `perm(n,k)` — nPk。k 範囲外は0。

## 制約・注意点

n≥0、n! が可逆（素数法なら n<mod）。Mint は ACL modint 相当。

## 計算量

上限 N まで一括拡張 O(N+log mod)、各取得 O(1)（拡張しない場合）。拡張のたび逆元計算 O(log mod)。空間 O(N)。

## 使用例

インクルード: `#include "math/combinatorics.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
combinatorics<atcoder::modint998244353> c(10);
cout << c.binom(5, 2).val() << endl; // 10
```
