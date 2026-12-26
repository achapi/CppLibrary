---
title: "graph/warshall_floyd_in_place.cpp"
documentation_of: //graph/warshall_floyd_in_place.cpp
---

全点対最短距離を行列に上書きします。

`#include "graph/warshall_floyd_in_place.cpp"`

## warshall_floyd

```cpp
template <class T>
void warshall_floyd(vector<vector<T>>& G);
```

G を更新（void）。

**制約**

- 正方行列、対角0。
- INF の特別処理がないため非負辺で十分大きな有限番兵を使うのが安全。
- $\mathrm{INF}+\mathrm{INF}$ もオーバーフローしないこと。
- 負辺があれば番兵処理のある別版を推奨。

**計算量**

- $O(N^3)$、追加空間 $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/warshall_floyd_in_place.cpp"
int main(){
	const long long INF = 1LL << 60;
	vector<vector<long long>> g = { {0,1,INF},{INF,0,2},{INF,INF,0}};
	warshall_floyd(g); // g[0][2]=3
}
```
