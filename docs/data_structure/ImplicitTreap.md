---
title: "data_structure/ImplicitTreap.cpp"
documentation_of: //data_structure/ImplicitTreap.cpp
---

動的列に対し挿入・削除・区間反転・アフィン作用・区間和を扱う暗黙 Treap です。

`#include "data_structure/ImplicitTreap.cpp"`

## 共通の制約・注意点

使用前に mint 型を定義。添字は 0-indexed、区間 $[l,r)$。挿入は $p=N$ も可。削除は $p \lt N$。削除ノードは解放されません。

## コンストラクタ

```cpp
ImplicitTreap(vector<mint> a = {})
```

初期列 a を作ります。

**制約**

- mint を事前定義。

**計算量**

- 期待 $O(N \log(N+1))$

## insert

```cpp
void insert(int p, mint x)
```

p 番目の直前に x を挿入します。$p=N$ の場合は末尾に追加します。

**制約**

- $0 \le p \le N$

**計算量**

- 期待 $O(\log(N+1))$

## erase

```cpp
void erase(int p)
```

p 番目を削除します。

**制約**

- $0 \le p \lt N$

**計算量**

- 期待 $O(\log(N+1))$

## reverse

```cpp
void reverse(int l, int r)
```

区間 $[l,r)$ を反転します。

**制約**

- $0 \le l \le r \le N$

**計算量**

- 期待 $O(\log(N+1))$

## apply

```cpp
void apply(int l, int r, mint a, mint b)
```

各 x を $ax+b$ に更新。

**制約**

- $0 \le l \le r \le N$

**計算量**

- 期待 $O(\log(N+1))$

## prod

```cpp
mint prod(int l, int r)
```

区間和を返します。空区間は0。

**制約**

- $0 \le l \le r \le N$

**計算量**

- 期待 $O(\log(N+1))$

## size

```cpp
int size(int p)
```

ノード p を根とする部分木の要素数。全体は tr.size(tr.root)。

**制約**

- p は有効なノード番号または -1。

**計算量**

- $O(1)$

## 全体の計算量・メモリ

構築期待 $O(N \log N)$、各操作期待 $O(\log N)$、空間 $O(\text{累計挿入数})$。最悪は木の高さに依存。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "data_structure/ImplicitTreap.cpp"
int main(){
	ImplicitTreap tr({1, 2, 3});
	tr.apply(0, 2, 2, 1);
	cout << tr.prod(0, 3).val() << endl; // 11
}
```
