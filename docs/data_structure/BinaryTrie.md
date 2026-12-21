---
title: "data_structure/BinaryTrie.cpp"
documentation_of: //data_structure/BinaryTrie.cpp
---

## 概要

30 ビット非負整数の多重集合を管理します。

## API

- `BinaryTrie()` — 空集合を構築。
- `add(x, v)` — x の個数を v 増やす（負数で削除）。
- `count(x)` — x の個数。
- `xor_min(x)` — 集合内の y に対する x XOR y の最小値（y 自体ではない）。

## 制約・注意点

0 ≤ x < 2^30。削除で個数を負にしないこと。xor_min は非空集合のみ。

## 計算量

各操作 O(30)、空間 O(30 × 登録した異なる値の数)。

## 使用例

インクルード: `#include "data_structure/BinaryTrie.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
BinaryTrie tr;
tr.add(5, 1);
tr.add(7, 1);
cout << tr.xor_min(4) << endl; // 1
```
