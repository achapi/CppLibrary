---
title: "geometry/point.cpp"
documentation_of: //geometry/point.cpp
---

## 概要

二次元座標・ベクトルの基本型です。

## API

- `point<T>{x,y}` — 座標、初期値は T{}。
- `a+b`, `a-b`, `a*k` — ベクトル演算。
- `a<=>b` — x、次に y の辞書順比較。

## 制約・注意点

T は必要な算術・比較演算を持つこと。C++20 が必要。

## 計算量

各演算 O(1)。

## 使用例

インクルード: `#include "geometry/point.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
point<long long> a{1, 2}, b{3, 4};
auto c = a + b; // (4,6)
```
