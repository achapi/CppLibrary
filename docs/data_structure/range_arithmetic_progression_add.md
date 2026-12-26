---
title: "data_structure/range_arithmetic_progression_add.cpp"
documentation_of: //data_structure/range_arithmetic_progression_add.cpp
---

区間に一次式 $ai+b$ を加算する ACL lazy_segtree の使用例。配列の二重累積和を保持して三重累積和の問い合わせを処理します。

このファイルは提出用コード断片です。通常のライブラリとは利用方法が異なります。

## 共通の制約・注意点

単独の提出プログラム断片なので include して別の main と併用しない。ACL と mint=modint998244353 を使用。入力位置は 1-indexed。

## 型 S

```cpp
struct S { mint sum, idx_sum; int len; };
```

値の和、添字和、区間長。葉は {値,i,1}。

**制約**

- ACL modint998244353。

**計算量**

- $O(1)$

## 型 F

```cpp
struct F { mint a, b; };
```

添字 i に $ai+b$ を加算する作用。

**制約**

- 0-indexed の添字。

**計算量**

- $O(1)$

## 関数

```cpp
S op(S l, S r);
S e();
S mapping(F f, S x);
F composition(F f, F g);
F id();
```

ACL lazy_segtree 向けの演算。

**制約**

- 型 S,F の同名定義と併用しない。

**計算量**

- 各 $O(1)$

## main

```cpp
int main()
```

入力 $t=1$ は A[x] の代入、$t=2$ は x 項までの二重累積和の和。

**制約**

- N,Q とクエリを入力。
- x は1-indexed。

**計算量**

- 初期化 $O(N \log N)$、クエリ $O(\log N)$

## 全体の計算量・メモリ

初期化 $O(N \log N)$、各クエリ $O(\log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "data_structure/range_arithmetic_progression_add.cpp"
```

入力例

```text
3 3
1 2 3
2 3
1 2 4
2 3
```

出力例

```text
15
21
```
