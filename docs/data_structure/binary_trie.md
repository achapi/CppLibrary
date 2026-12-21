---
title: "data_structure/binary_trie.cpp"
documentation_of: //data_structure/binary_trie.cpp
---

## 概要

ビット幅を指定できる整数の多重集合です。

## API

- `binary_trie<UInt = unsigned, int B = 30>()` — 空集合。
- `add(x, delta = 1)` — x の個数を増減。
- `count(x)` — x の登録数。
- `min_xor(x)` — x XOR y の最小値。

## 制約・注意点

UInt は符号なし整数型、1 ≤ B ≤ 型のビット幅、0 ≤ x < 2^B。削除で個数を負にしない。min_xor は非空集合のみ。

## 計算量

各操作 O(B)、空間 O(B × 異なる挿入値数)。

## 使用例

インクルード: `#include "data_structure/binary_trie.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
binary_trie<unsigned, 20> tr;
tr.add(5);
cout << tr.min_xor(4) << endl; // 1
```
