---
title: "math/pollard_rho.cpp"
documentation_of: //math/pollard_rho.cpp
---

## 概要

Pollard の rho 法のランダム化版。合成数の非自明な約数を探します。

## API

- `number_theory::pollard_rho(n)` — 1<d<n の約数。

## 制約・注意点

n は合成数かつ 4≤n≤2^63 を推奨。素数を渡すと終了しないことがある。mul_mod(v,v,n)+c が uint64_t に収まること。

## 計算量

最小素因数 p に対して期待 O(√p) 回程度の gcd・剰余演算、最悪時間保証なし。

## 使用例

インクルード: `#include "math/pollard_rho.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << number_theory::pollard_rho(35) << endl; // 5 または7
```
