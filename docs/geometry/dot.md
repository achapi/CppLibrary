---
title: "geometry/dot.cpp"
documentation_of: //geometry/dot.cpp
---

## 概要

二次元ベクトルの内積を求めます。

## API

- `dot(a,b)` — ax*bx+ay*by。

## 制約・注意点

point<T>、積と和が T に収まること。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/dot.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << dot(point<int>{1,2}, point<int>{3,4}) << endl; // 11
```
