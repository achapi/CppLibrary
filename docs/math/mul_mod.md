---
title: "math/mul_mod.cpp"
documentation_of: //math/mul_mod.cpp
---

## 概要

128ビット整数で積のオーバーフローを避ける 64 ビット剰余乗算。

## API

- `number_theory::mul_mod(a,b,m)` — (a*b) mod m。

## 制約・注意点

a,b,m は uint64_t、m>0。__uint128_t 対応環境。

## 計算量

固定ビット幅なら O(1)。

## 使用例

インクルード: `#include "math/mul_mod.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << number_theory::mul_mod(10,20,7) << endl; // 4
```
