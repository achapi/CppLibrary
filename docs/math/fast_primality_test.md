---
title: "math/fast_primality_test.cpp"
documentation_of: //math/fast_primality_test.cpp
---

## 概要

Miller–Rabin による正の long long の素数判定（旧版）。

## API

- `bool is_prime(long long N)` — 素数なら true。

## 制約・注意点

N≥1（負数や0を入力しない）。__int128_t を使う。同名の is_prime_signed.cpp と併用不可。

## 計算量

固定7基底のため O(log N) 回の剰余乗算、空間 O(1)。

## 使用例

インクルード: `#include "math/fast_primality_test.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << is_prime(97LL) << endl; // 1
```
