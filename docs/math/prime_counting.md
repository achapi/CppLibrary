---
title: "math/prime_counting.cpp"
documentation_of: //math/prime_counting.cpp
---

## 概要

N 以下の素数個数 π(N) を商の種類数が O(√N) であることを利用して求めます。

## API

- `count_primes(N)` — 素数の個数。N<2 は0。

## 制約・注意点

sqrt(N) が int の範囲で収まり、O(√N) のメモリが確保可能であること。

## 計算量

時間 O(N^(3/4)) 程度（上界）、空間 O(√N)。

## 使用例

インクルード: `#include "math/prime_counting.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << count_primes(100) << endl; // 25
```
