---
title: "graph/minimum_spanning_tree.cpp"
documentation_of: //graph/minimum_spanning_tree.cpp
---

Kruskal 法で最小全域木（非連結なら最小全域森）を求めます。

`#include "graph/minimum_spanning_tree.cpp"`

## kruskal

```cpp
template <class T>
pair<T, vector<int>> kruskal(int n, const vector<tuple<T, int, int>>& edges);
```

各辺 (cost,u,v)、戻り値 {総コスト, 採用辺の元添字}。

**制約**

- 無向グラフ、頂点 $0,\ldots,n-1$。
- T は順序と加算、T{}=0。
- ACL dsu が必要。

**計算量**

- $O(M \log M+N)$、空間 $O(N+M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
#include "graph/minimum_spanning_tree.cpp"
int main(){
	vector<tuple<long long,int,int>> es = { {2,0,1},{3,1,2},{5,0,2}};
	auto [cost, ids] = kruskal(3, es); // cost=5
}
```
