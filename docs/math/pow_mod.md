---
title: "math/pow_mod.cpp"
documentation_of: //math/pow_mod.cpp
---

## 概要

64ビット符号なし整数の剰余累乗。積は128ビットで計算します。

## API

- `number_theory::pow_mod(a,n,m)` — a^n mod m。

## 制約・注意点

a,n,m は uint64_t、m>0。__uint128_t 対応環境。

## 計算量

O(log(n+1))、空間 O(1)。

## 使用例

インクルード: `#include "math/pow_mod.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << number_theory::pow_mod(2,10,1000) << endl; // 24
```
