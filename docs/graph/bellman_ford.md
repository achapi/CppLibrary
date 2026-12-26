---
title: "graph/bellman_ford.cpp"
documentation_of: //graph/bellman_ford.cpp
---

負辺を含む有向グラフで単一始点最短距離と到達可能な負閉路を検出します。

`#include "graph/bellman_ford.cpp"`

## bellman_ford

```cpp
template <class T>
pair<vector<T>, bool> bellman_ford(int n, const vector<tuple<int, int, T>>& es, int s);
```

es は (from,to,cost)。戻り値は {距離配列, 負閉路の有無}。

**制約**

- $0 \le s \lt n$、辺の頂点番号は有効。
- T は符号付き数値型。
- 未到達は `numeric_limits<T>`::max()/2。
- 負閉路ありでは関係頂点の距離は確定しない。
- 加算は型の範囲内。

**計算量**

- $O(NM)$、空間 $O(N)$（入力除く）。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/bellman_ford.cpp"
int main(){
	vector<tuple<int,int,long long>> es = { {0,1,-2}};
	auto [d, neg] = bellman_ford(2, es, 0); // d[1]=-2, neg=false
}
```
