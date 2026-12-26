---
title: "data_structure/binary_trie.cpp"
documentation_of: //data_structure/binary_trie.cpp
---

ビット幅を指定できる整数の多重集合です。

`#include "data_structure/binary_trie.cpp"`

## 共通の制約・注意点

UInt は符号なし整数型、$1 \le B \le \text{型のビット幅}$、$0 \le x \lt 2^B$。削除で個数を負にしない。min_xor は非空集合のみ。

## コンストラクタ

```cpp
binary_trie<UInt, B> tr;
```

空の集合を作ります。既定値は UInt=unsigned、$B=30$。

**制約**

- UInt は符号なし整数型。
- $1 \le B \le \text{UInt のビット数}$。

**計算量**

- $O(1)$

## add

```cpp
void add(UInt x, int delta = 1)
```

x の個数を delta 増やします。負値で削除します。

**制約**

- $0 \le x \lt 2^B$。
- 操作後の個数は非負。

**計算量**

- $O(B)$

## count

```cpp
int count(UInt x) const
```

x の個数。

**制約**

- $0 \le x \lt 2^B$

**計算量**

- $O(B)$

## min_xor

```cpp
UInt min_xor(UInt x) const
```

$x\oplus y$ の最小値。

**制約**

- $0 \le x \lt 2^B$、集合が非空。

**計算量**

- $O(B)$

## 全体の計算量・メモリ

各操作 $O(B)$、空間 $O(B \times \text{異なる挿入値数})$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/binary_trie.cpp"
int main(){
	binary_trie<unsigned, 20> tr;
	tr.add(5);
	cout << tr.min_xor(4) << endl; // 1
}
```
