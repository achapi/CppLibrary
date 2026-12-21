---
title: "data_structure/range_affine_range_sum.cpp"
documentation_of: //data_structure/range_affine_range_sum.cpp
---

## 概要

ACL lazy_segtree 用の区間アフィン作用・区間和の演算定義です。modint ではなく long long を使います。

## API

- `S{a,size}` — 区間和と要素数。
- `F{a,b}` — x ↦ a*x+b。
- `op,e,mapping,composition,id` — ACL のテンプレート引数。
- `seg()` は変数ではなく関数宣言なので、自分で木を構築する。

## 制約・注意点

積・和が long long に収まること。S の各葉の size は1。ACL が必要。汎用名 S,F 等の衝突に注意。

## 計算量

ACL の構築 O(N)、区間作用・和 O(log N)、空間 O(N)。

## 使用例

インクルード: `#include "data_structure/range_affine_range_sum.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
vector<S> a = { {1, 1}, {2, 1}};
atcoder::lazy_segtree<S, op, e, F, mapping, composition, id> tr(a);
tr.apply(0, 2, {2, 1});
cout << tr.prod(0, 2).a << endl; // 8
```
