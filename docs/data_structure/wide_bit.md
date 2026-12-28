---
title: "data_structure/wide_bit.cpp"
documentation_of: //data_structure/wide_bit.cpp
---

1 点加算と区間和を処理します。各節点に子の累積和を保存し、更新には 256 ビットのベクトルを 2 本使います。

`#include "data_structure/wide_bit.cpp"`

## 共通の制約・注意点

- 0-indexed。区間は半開区間です。
- `T` は `int`（既定、32 ビット）または `long long`（64 ビット）です。分岐数 $B$ はそれぞれ 16、8 です。
- GCC / Clang のベクトル拡張を使用します。内部では同じ幅の符号なし整数で計算し、結果を `T` に変換します。
- AVX2 対応の環境では `-mavx2` を指定できます。ライブラリ側では CPU 命令セットを固定しません。

## コンストラクタ

```cpp
WideBIT<T> bit(int N)
```

`WideBIT bit(N);` は `WideBIT<int> bit(N);` と同じです。長さ $N$ の列をすべて 0 で初期化します。各ブロックは 64 バイト境界に配置します。

**制約**

- $0 \le N$

**計算量**

- 時間・空間ともに $O(N+1)$

## add

```cpp
void add(int k, T x)
```

位置 $k$ に $x$ を加えます。負の値も指定できます。

**制約**

- $0 \le k \lt N$

**計算量**

- $O(1+\log_B(N+1))$

## sum

```cpp
T sum(int r) const
T sum(int l, int r) const
```

それぞれ $[0,r)$、$[l,r)$ の和を返します。空区間の和は 0 です。

**制約**

- $0 \le l \le r \le N$
- 正確な整数値が必要な場合、求める和が `T` に収まること。

**計算量**

- $O(1+\log_B(N+1))$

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
	WideBIT<long long> large(8);
	large.add(0, 3000000000LL);
	large.add(7, 4000000000LL);
	cout << large.sum(8) << endl; // 7000000000
}
```
