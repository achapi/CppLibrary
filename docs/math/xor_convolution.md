---
title: "math/xor_convolution.cpp"
documentation_of: //math/xor_convolution.cpp
---

## 概要

c[k]=Σ_{i XOR j=k} a[i]b[j] を高速 Walsh–Hadamard 変換で計算します。

## API

- `xor_convolution(a,b)` — 長さNの vector<mint>。

## 制約・注意点

a,b は同じ長さN、Nは正の2冪、Nはmintの法で可逆。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "math/xor_convolution.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto c = xor_convolution(vector<mint>{1,2},vector<mint>{3,4}); // {11,10}
```
