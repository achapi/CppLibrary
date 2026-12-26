---
title: "tree/heavy_light_decomposition.cpp"
documentation_of: //tree/heavy_light_decomposition.cpp
---

再帰版 Heavy-Light Decomposition。パス・部分木をセグメント木の区間に分解します。

`#include "tree/heavy_light_decomposition.cpp"`

## 共通の制約・注意点

非空の連結な無向木。経路区間の通知順は $u\to v$ の順ではない（非可換演算は方向付き HLD を推奨）。再帰深さ注意。

## コンストラクタ

```cpp
explicit heavy_light_decomposition(vector<vector<int>> g, int root = 0)
```

根付き木の重軽分解を行う。

**制約**

- 非空連結無向木、$0 \le \mathrm{root} \lt N$。

**計算量**

- $O(N)$

## lca

```cpp
int lca(int u, int v) const
```

最小共通祖先。

**制約**

- $0 \le u,v \lt N$

**計算量**

- $O(\log(N+1))$

## path_query

```cpp
template <class F> void path_query(int u, int v, F f, bool edge = false) const
```

経路を複数の半開区間 f(l,r) に分解。edge=true ではLCAを除く。経路順は保証されない。

**制約**

- $0 \le u,v \lt N$。

**計算量**

- $O(\log(N+1))$ 回の f 呼び出し

## subtree

```cpp
pair<int, int> subtree(int u, bool edge = false) const
```

部分木区間。edge=trueでは u を除く。

**制約**

- $0 \le u \lt N$

**計算量**

- $O(1)$

## 対応配列

```cpp
vector<int> in, out, rev;
```

入出時刻と逆写像。

**制約**

- 有効な添字。

**計算量**

- 参照 $O(1)$

## 全体の計算量・メモリ

構築 $O(N)$、lca・path_query $O(\log N)$（f が $O(1)$ の場合）、subtree $O(1)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "tree/heavy_light_decomposition.cpp"
int main(){
	heavy_light_decomposition hld({ {1},{0,2},{1}});
	int cnt = 0;
	hld.path_query(0, 2, [&](int l,int r){ cnt += r-l; }); // 3
}
```
