---
title: "tree/tree_diameter.cpp"
documentation_of: //tree/tree_diameter.cpp
---

非負重み木の直径と経路を2回の探索で求めます。

`#include "tree/tree_diameter.cpp"`

## tree_diameter

```cpp
template <class T>
tuple<T, int, int, vector<int>> tree_diameter(const vector<vector<pair<int, T>>>& g);
```

{直径の重み和, 端点 s, 端点 t, $s\to t$ の頂点列}。隣接辺は (to,weight)。

**制約**

- 非空の連結無向木、非負重み。
- T に -1 を番兵として表せること。
- 加算が型内に収まること。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "tree/tree_diameter.cpp"
int main(){
	vector<vector<pair<int,long long>>> g = { { {1,5}},{ {0,5}}};
	auto [d,s,t,p] = tree_diameter(g); // d=5
}
```
