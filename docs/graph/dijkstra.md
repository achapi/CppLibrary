---
title: "graph/dijkstra.cpp"
documentation_of: //graph/dijkstra.cpp
---

非負重みグラフで単一始点最短距離を求め、経路復元用の親も返します。

`#include "graph/dijkstra.cpp"`

## 共通の制約・注意点

全辺の重みは $0$ 以上。始点は有効。未到達距離は `numeric_limits<T>::max() / 2`、par=-1。加算が型の範囲内。

## 型 weighted_graph

```cpp
template <class T> using weighted_graph = vector<vector<pair<int, T>>>;
```

各辺は (to,weight) で表現。

**制約**

- 重みは非負。

**計算量**

- —

## dijkstra

```cpp
template <class T>
pair<vector<T>, vector<int>> dijkstra(const weighted_graph<T>& g, int s);
```

距離と親の配列を返します。距離だけを使う場合は `auto d = dijkstra(g, s).first;` と書けます。未到達なら距離 INF、親 -1。

**制約**

- $0 \le s \lt N$、辺の重みは非負、加算が T に収まる。

**計算量**

- $O((N+M) \log(N+M+1))$

## 全体の計算量・メモリ

$O((N+M) \log(N+M))$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/dijkstra.cpp"
int main(){
	weighted_graph<long long> g = { { {1,4}}, {}};
	auto [d, par] = dijkstra(g, 0); // d[1]=4, par[1]=0
}
```
