---
title: "geometry/ccw.cpp"
documentation_of: //geometry/ccw.cpp
---

## 概要

3点 a,b,c の向きを判定します。

## API

- `ccw(a,b,c)` — (b-a)×(c-a) の符号。反時計回り 1、時計回り -1、同一直線上 0。

## 制約・注意点

point<T> を使用。外積と差が T に収まること。浮動小数点は誤差に注意。

## 計算量

O(1)。

## 使用例

インクルード: `#include "geometry/ccw.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
cout << ccw(point<int>{0,0}, {1,0}, {0,1}) << endl; // 1
```
