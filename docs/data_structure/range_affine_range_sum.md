---
title: "data_structure/range_affine_range_sum.cpp"
documentation_of: //data_structure/range_affine_range_sum.cpp
---

ACL lazy_segtree 用の区間アフィン作用・区間和の演算定義です。modint ではなく long long を使います。

`#include "data_structure/range_affine_range_sum.cpp"`

## 共通の制約・注意点

積・和が long long に収まること。S の各葉の size は1。ACL が必要。汎用名 S,F 等の衝突に注意。

## 型 S

```cpp
struct S { long long a; int size; };
```

a は区間和、size は要素数。葉は {値,1}。

**制約**

- $\mathrm{size} \ge 0$。

**計算量**

- $O(1)$

## 型 F

```cpp
struct F { long long a, b; };
```

各値を $ax+b$ に更新する作用です。

**制約**

- 計算が long long に収まること。

**計算量**

- $O(1)$

## 関数

```cpp
S op(S l, S r);
S e();
S mapping(F l, S r);
F composition(F l, F r);
F id();
```

ACL の lazy_segtree 用の結合、単位元、作用、合成、恒等写像。

**制約**

- オーバーフローしない。

**計算量**

- 各 $O(1)$

## 構築・利用

```cpp
atcoder::lazy_segtree<S, op, e, F, mapping, composition, id> tr(a);
```

ベクタ a から構築後、tr.apply(l,r,{a,b}) と tr.prod(l,r).a を利用。ソース末尾の seg() は変数ではなく関数宣言。

**制約**

- $0 \le l \le r \le N$。

**計算量**

- 構築 $O(N)$、区間更新・和 $O(\log(N+1))$

## 全体の計算量・メモリ

ACL の構築 $O(N)$、区間作用・和 $O(\log N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "data_structure/range_affine_range_sum.cpp"
int main(){
	vector<S> a = { {1, 1}, {2, 1}};
	atcoder::lazy_segtree<S, op, e, F, mapping, composition, id> tr(a);
	tr.apply(0, 2, {2, 1});
	cout << tr.prod(0, 2).a << endl; // 8
}
```
