---
title: "tree/HLD.cpp"
documentation_of: //tree/HLD.cpp
---

非再帰の Heavy-Light Decomposition。経路の向きも通知できます。

`#include "tree/HLD.cpp"`

## 共通の制約・注意点

非空の連結な無向木、g は生存すること。build は一度だけ、$k \ge 0$。

## コンストラクタ

```cpp
HLD(vector<vector<int>>& g)
```

木の参照を保持し配列を初期化。

**制約**

- gは非空の連結無向木、オブジェクトより長く生存。

**計算量**

- $O(N)$

## build

```cpp
void build(int rt = 0)
```

根 rt で重軽分解。

**制約**

- $0 \le \mathrm{rt} \lt N$、1回だけ。

**計算量**

- $O(N)$

## lca

```cpp
int lca(int u, int v)
```

最小共通祖先。

**制約**

- $0 \le u,v \lt N$

**計算量**

- $O(\log(N+1))$

## anc

```cpp
int anc(int v, int k)
```

k個上の祖先。深さを超えれば-1。

**制約**

- $0 \le v \lt N$、$k \ge 0$。

**計算量**

- $O(\log(N+1))$

## jump

```cpp
int jump(int u, int v, int k)
```

u から v に k 辺進んだ頂点、距離超過なら-1。

**制約**

- $0 \le u,v \lt N$、$k \ge 0$。

**計算量**

- $O(\log(N+1))$

## dist

```cpp
int dist(int u, int v)
```

u,v 間の辺数。

**制約**

- $0 \le u,v \lt N$

**計算量**

- $O(\log(N+1))$

## subtree

```cpp
pair<int, int> subtree(int v)
```

部分木の半開区間を返す。

**制約**

- $0 \le v \lt N$

**計算量**

- $O(1)$

## path

```cpp
template <class F> void path(int u, int v, F f)
```

経路順に f(l,r,z) を呼ぶ。$z=1$なら逆順、0なら順方向。両端含む。

**制約**

- $0 \le u,v \lt N$。

**計算量**

- $O(\log(N+1))$ 回の f 呼び出し

## 対応配列

```cpp
vector<int> in, r;
```

in[v] は頂点→添字、r[i] は逆写像。

**制約**

- build 済み。

**計算量**

- 参照 $O(1)$

## 全体の計算量・メモリ

構築 $O(N)$、LCA・距離・祖先・jump・経路分解 $O(\log N)$、subtree $O(1)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "tree/HLD.cpp"
int main(){
	vector<vector<int>> g = { {1},{0,2},{1}};
	HLD hld(g); hld.build();
	cout << hld.jump(0, 2, 1) << endl; // 1
}
```
