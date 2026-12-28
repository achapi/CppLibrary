---
title: "data_structure/wide_bit.cpp"
documentation_of: //data_structure/wide_bit.cpp
---

16 分木の各節点に子の累積和を保存し、1 点加算と区間和を処理します。更新では 8 要素のベクトルを 2 本使い、加算する位置をマスクで選びます。

`#include "data_structure/wide_bit.cpp"`

## 共通の制約・注意点

- 0-indexed。区間は半開区間です。
- 32 ビットの `int` を使う GCC / Clang 向けです。内部では符号なし整数を使い、和を $2^{32}$ で割った余りを保持します。返り値は符号付きの `int` です。
- AVX2 対応の環境では `-mavx2` を指定できます。ライブラリ側では CPU 命令セットを固定しません。

## コンストラクタ

```cpp
WideBIT bit(int N)
```

長さ $N$ の列をすべて 0 で初期化します。各ブロックは 64 バイト境界に配置します。

**制約**

- $0 \le N$

**計算量**

- 時間・空間ともに $O(N+1)$

## add

```cpp
void add(int k, int x)
```

位置 $k$ に $x$ を加えます。負の値も指定できます。

**制約**

- $0 \le k \lt N$

**計算量**

- $O(1+\log_{16}(N+1))$

## sum

```cpp
int sum(int r) const
int sum(int l, int r) const
```

それぞれ $[0,r)$、$[l,r)$ の和を返します。空区間の和は 0 です。

**制約**

- $0 \le l \le r \le N$
- 正確な整数値が必要な場合、求める和が `int` に収まること。

**計算量**

- $O(1+\log_{16}(N+1))$

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "data_structure/wide_bit.cpp"
int main(){
	WideBIT bit(5);
	bit.add(0, 3);
	bit.add(2, 7);
	bit.add(4, -2);
	cout << bit.sum(3) << endl; // 10
	cout << bit.sum(2, 5) << endl; // 5
}
```
