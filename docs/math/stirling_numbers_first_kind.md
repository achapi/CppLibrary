---
title: "math/stirling_numbers_first_kind.cpp"
documentation_of: //math/stirling_numbers_first_kind.cpp
---

## 概要

符号なし第一種 Stirling 数を n 固定で全 k 求めます。x(x+1)…(x+n-1) の係数。

## API

- `stirling1(n)` — 係数 k が [n k] の vector<mint>、長さn+1。n=0は{1}。

## 制約・注意点

n≥0、ACL convolution 対応の mint と長さ制約を満たすこと。符号付き版ではない。

## 計算量

高速畳み込みの場合 O(n log² n) 程度、空間 O(n log n) 以下。

## 使用例

インクルード: `#include "math/stirling_numbers_first_kind.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto s = stirling1(3); // {0,2,3,1}
```
