---
title: "math/binomial_coefficient.cpp"
documentation_of: //math/binomial_coefficient.cpp
---

階乗・逆階乗を固定上限まで前計算する二項係数。

`#include "math/binomial_coefficient.cpp"`

## 共通の制約・注意点

include 前に mint を定義。$L!$ が可逆（通常は素数法）、$0 \le n \le L$。

## コンストラクタ

```cpp
Comb()
```

$L=\min(\mathrm{mod}-1,10^7)$ まで階乗と逆階乗を計算。

**制約**

- $L!$ が可逆。
- mint を事前定義。

**計算量**

- $O(L+\log \mathrm{mod})$

## operator()

```cpp
mint operator()(int n, int k) const
```

$\binom{n}{k}$。$k \lt 0$ または $k \gt n$ なら0。

**制約**

- $0 \le n \le L$

**計算量**

- $O(1)$

## 全体の計算量・メモリ

構築 $O(L+\log \mathrm{mod})$、取得 $O(1)$、空間 $O(L)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using mint = atcoder::modint998244353;
#include "math/binomial_coefficient.cpp"
int main(){
	Comb comb;
	cout << comb(5, 2).val() << endl; // 10
}
```
