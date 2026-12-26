---
title: "math/combinatorics.cpp"
documentation_of: //math/combinatorics.cpp
---

必要な範囲まで自動拡張できる階乗・二項係数・順列。

`#include "math/combinatorics.cpp"`

## 共通の制約・注意点

$n \ge 0$、$n!$ が可逆（素数法なら $n \lt \mathrm{mod}$）。Mint は ACL modint 相当。

## コンストラクタ

```cpp
combinatorics();
explicit combinatorics(int n);
```

0 または n まで前計算。

**制約**

- $0 \le n \lt \mathrm{mod}$（素数法）。

**計算量**

- $O(n+\log \mathrm{mod})$、引数なし $O(1)$

## reserve

```cpp
void reserve(int n)
```

n まで必要な階乗を追加。

**制約**

- $n \ge 0$、$n!$ が可逆。

**計算量**

- 追加 d 個なら $O(d+\log \mathrm{mod})$、拡張不要なら $O(1)$

## factorial

```cpp
Mint factorial(int n)
```

$n!$ を返す。必要なら拡張する。

**制約**

- $n \ge 0$、$n!$ が可逆。

**計算量**

- 前計算済み $O(1)$

## binom

```cpp
Mint binom(int n, int k)
```

$\binom{n}{k}$。$k \lt 0$ または $k \gt n$ は0。

**制約**

- $n \ge 0$、$n!$ が可逆。

**計算量**

- 前計算済み $O(1)$

## perm

```cpp
Mint perm(int n, int k)
```

${}_n P_k$。$k \lt 0$ または $k \gt n$ は0。

**制約**

- $n \ge 0$、$n!$ が可逆。

**計算量**

- 前計算済み $O(1)$

## 全体の計算量・メモリ

上限 N まで一括拡張 $O(N+\log \mathrm{mod})$、各取得 $O(1)$（拡張しない場合）。拡張のたび逆元計算 $O(\log \mathrm{mod})$。空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "math/combinatorics.cpp"
int main(){
	combinatorics<atcoder::modint998244353> c(10);
	cout << c.binom(5, 2).val() << endl; // 10
}
```
