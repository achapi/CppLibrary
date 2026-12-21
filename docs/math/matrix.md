---
title: "math/matrix.cpp"
documentation_of: //math/matrix.cpp
---

## 概要

通常の行列積、累乗、行列式。

## API

- `matrix<T>(h=0,w=0)` — 零行列。
- `a[i][j]` — 成分アクセス。
- `matrix<T>::identity(n)` — 単位行列。
- `a*b` — 行列積。
- `a.pow(k)` — k乗。
- `a.determinant()` — ガウス消去による行列式。

## 制約・注意点

積は内側次元が一致。累乗・行列式は正方、k≥0。T の T{}=0。行列式は非零要素で割れる体（modint 等）向けで整数除算では一般に不可。

## 計算量

h×w の構築 O(hw)、h×k と k×w の積 O(hkw)、正方 n の累乗 O(n³ log(k+1)+n²)、行列式 O(n³)、空間 O(n²)。

## 使用例

インクルード: `#include "math/matrix.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
matrix<atcoder::modint998244353> a(2,2);
a[0][0]=a[0][1]=a[1][0]=1;
cout << a.pow(5)[0][1].val() << endl; // 5
```
