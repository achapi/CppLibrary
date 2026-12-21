---
title: "math/gcd_convolution.cpp"
documentation_of: //math/gcd_convolution.cpp
---

## 概要

c[k]=Σ_{gcd(i,j)=k} a[i]b[j] を正の添字上で求めます。

## API

- `gcd_convolution(a,b)` — 同じ長さの vector<mint> を返す。添字0は演算の対象外で a[0] がそのまま残る。

## 制約・注意点

a,b は長さN+1、N≥1。添字1..Nを使い、通常 a[0]=b[0]=0。mint は外部定義。

## 計算量

O(N log N)、空間 O(N)。

## 使用例

インクルード: `#include "math/gcd_convolution.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto c = gcd_convolution(vector<mint>{0,1,2}, vector<mint>{0,3,4}); // {0,13,8}
```
