---
title: "geometry/cross.cpp"
documentation_of: //geometry/cross.cpp
---

## 概要

二次元ベクトルの外積、または3点の符号付き面積の2倍。

## API

- `cross(a,b)` — ax*by-ay*bx。
- `cross(a,b,c)` — (b-a)×(c-a)。

## 制約・注意点

point<T> の差・積・差分が T に収まること。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/cross.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << cross(point<int>{2,0}, point<int>{0,3}) << endl; // 6
```
