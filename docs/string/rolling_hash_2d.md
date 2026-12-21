---
title: "string/rolling_hash_2d.cpp"
documentation_of: //string/rolling_hash_2d.cpp
---

## 概要

二次元文字列の部分長方形ハッシュを前処理します。

## API

- `RollingHash2D(s)` — H×W の文字列行列を構築。
- `get(x1,y1,x2,y2)` — 行 [x1,x2)、列 [y1,y2) のハッシュ。

## 制約・注意点

H≥1、各行は同一長さ。座標範囲内。同じ形状の部分長方形を比較する。1法のハッシュであり衝突し得る。

## 計算量

構築・空間 O(HW)、取得 O(1)。

## 使用例

インクルード: `#include "string/rolling_hash_2d.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
RollingHash2D rh({"aba","aba"});
cout << (rh.get(0,0,1,3) == rh.get(1,0,2,3)) << endl; // 1
```
