---
title: "math/pollard.cpp"
documentation_of: //math/pollard.cpp
---

## 概要

Pollard の rho 法により約数を1個見つけます（符号付き版）。

## API

- `pollard(N)` — 合成数なら非自明な約数、素数なら N。

## 制約・注意点

2≤N≤LLONG_MAX/2 を推奨。y-x+N が long long 内であること。

## 計算量

最小素因数 p に対し期待 O(√p) 回程度の剰余演算、再試行あり。

## 使用例

インクルード: `#include "math/pollard.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << pollard(21) << endl; // 3 または 7
```
