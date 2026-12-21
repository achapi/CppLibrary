---
title: "data_structure/ImplicitTreap.cpp"
documentation_of: //data_structure/ImplicitTreap.cpp
---

## 概要

動的列に対し挿入・削除・区間反転・アフィン作用・区間和を扱う暗黙 Treap です。

## API

- `ImplicitTreap(vector<mint> a = {})` — 初期列から構築。
- `insert(p, x)` / `erase(p)` — 位置 p に挿入 / p 番目を削除。
- `reverse(l, r)` — 区間を逆順にする。
- `apply(l, r, a, b)` — 各要素 x を a*x+b に更新。
- `prod(l, r)` — 区間和。
- `size(root)` — 現在の長さ。

## 制約・注意点

使用前に mint 型を定義。添字は 0-indexed、区間 [l,r)。挿入は p=N も可。削除は p<N。削除ノードは解放されません。

## 計算量

構築期待 O(N log N)、各操作期待 O(log N)、空間 O(累計挿入数)。最悪は木の高さに依存。

## 使用例

インクルード: `#include "data_structure/ImplicitTreap.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
// include の前に using mint = atcoder::modint998244353;
ImplicitTreap tr({1, 2, 3});
tr.apply(0, 2, 2, 1);
cout << tr.prod(0, 3).val() << endl; // 11
```
