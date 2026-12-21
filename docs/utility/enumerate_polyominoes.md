---
title: "utility/enumerate_polyominoes.cpp"
documentation_of: //utility/enumerate_polyominoes.cpp
---

## 概要

K 個の正方形が辺でつながった固定ポリオミノを全列挙します。平行移動のみ同一視し、回転・反転は別。

## API

- `enumerate(K)` — 各形状を座標の昇順列で返す。K≤0 なら空。

## 制約・注意点

K は小さい整数。各形状の x,y 最小値は0。指数的に増えるため大きなKは不可。

## 計算量

P_k を k マスの形状数とすると時間 O(Σ_{k<K} P_k k² log(k P_{k+1})) 程度、空間 O(K P_K) 程度。

## 使用例

インクルード: `#include "utility/enumerate_polyominoes.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
auto p = enumerate(2); // 横と縦の2形状
```
