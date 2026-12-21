---
title: "data_structure/range_arithmetic_progression_add.cpp"
documentation_of: //data_structure/range_arithmetic_progression_add.cpp
---

## 概要

区間に一次式 a*i+b を加算する ACL lazy_segtree の使用例。配列の二重累積和を保持して三重累積和の問い合わせを処理します。

## API

- `S{sum,idx_sum,len}` — 和・添字の和・長さ。
- `F{a,b}` — 添字 i に a*i+b を加える作用。
- `main()` — t=1: 元配列の一点代入、t=2: x 項までの二重累積和の和を出力。

## 制約・注意点

単独の提出プログラム断片なので include して別の main と併用しない。ACL と mint=modint998244353 を使用。入力位置は 1-indexed。

## 計算量

初期化 O(N log N)、各クエリ O(log N)、空間 O(N)。

## 使用例

このファイルは提出用のコード断片です。必要な部品を選んで利用してください。

```cpp
// 作用定義を取り出して使う場合
// 各葉を S{値, i, 1} に初期化し、tr.apply(l,r,{a,b});
```
