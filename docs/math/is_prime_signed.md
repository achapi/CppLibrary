---
title: "math/is_prime_signed.cpp"
documentation_of: //math/is_prime_signed.cpp
---

## 概要

long long 向け Miller–Rabin 素数判定。

## API

- `is_prime(N)` — 素数なら true。N≤1 は false。

## 制約・注意点

符号付き整数。__int128_t 対応環境。同名旧版 fast_primality_test.cpp と併用不可。

## 計算量

O(log N) 回の剰余乗算、空間 O(1)。

## 使用例

インクルード: `#include "math/is_prime_signed.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << is_prime(1000000007LL) << endl; // 1
```
