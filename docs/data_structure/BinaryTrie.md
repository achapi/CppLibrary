---
title: "data_structure/BinaryTrie.cpp"
documentation_of: //data_structure/BinaryTrie.cpp
---

30 ビット非負整数の多重集合を管理します。

`#include "data_structure/BinaryTrie.cpp"`

## 共通の制約・注意点

$0 \le x \lt 2^{30}$。削除で個数を負にしないこと。xor_min は非空集合のみ。

## コンストラクタ

```cpp
BinaryTrie()
```

空の多重集合を作ります。

**制約**

- なし。

**計算量**

- $O(1)$

## add

```cpp
void add(int x, int v)
```

x の登録数を v 増やします。負の v は削除です。

**制約**

- $0 \le x \lt 2^{30}$。
- 操作後の個数が非負。

**計算量**

- $O(30)$

## count

```cpp
int count(int x)
```

x の登録個数を返します。

**制約**

- $0 \le x \lt 2^{30}$

**計算量**

- $O(30)$

## xor_min

```cpp
int xor_min(int x)
```

登録中の y に対する $x\oplus y$ の最小値を返します。

**制約**

- $0 \le x \lt 2^{30}$、集合が非空。

**計算量**

- $O(30)$

## 全体の計算量・メモリ

各操作 $O(30)$、空間 $O(30 \times \text{登録した異なる値の数})$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/BinaryTrie.cpp"
int main(){
	BinaryTrie tr;
	tr.add(5, 1);
	tr.add(7, 1);
	cout << tr.xor_min(4) << endl; // 1
}
```
