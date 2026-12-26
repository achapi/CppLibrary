---
title: "tree/lowest_common_ancestor.cpp"
documentation_of: //tree/lowest_common_ancestor.cpp
---

ダブリングによる木の LCA・祖先取得・距離。

`#include "tree/lowest_common_ancestor.cpp"`

## 共通の制約・注意点

非空の連結な無向木。$0 \le d \le N$（保持ビットより上のビットは無視されるため巨大な d は不可）。C++20。

## コンストラクタ

```cpp
lowest_common_ancestor(const vector<vector<int>>& g, int root = 0)
```

root を根に doubling を構築。

**制約**

- 非空連結無向木、$0 \le \mathrm{root} \lt N$。

**計算量**

- $O(N \log(N+1))$

## jump

```cpp
int jump(int v, int d) const
```

d 個上の祖先。なければ -1。

**制約**

- $0 \le v \lt N$、$0 \le d \le N$。

**計算量**

- $O(\log(N+1))$

## lca

```cpp
int lca(int u, int v) const
```

最小共通祖先。

**制約**

- $0 \le u,v \lt N$

**計算量**

- $O(\log(N+1))$

## distance

```cpp
int distance(int u, int v) const
```

u,v 間の辺数。

**制約**

- $0 \le u,v \lt N$

**計算量**

- $O(\log(N+1))$

## 全体の計算量・メモリ

構築・空間 $O(N \log N)$、各取得 $O(\log N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "tree/lowest_common_ancestor.cpp"
int main(){
	lowest_common_ancestor lca({ {1},{0,2},{1}});
	cout << lca.distance(0, 2) << endl; // 2
}
```
