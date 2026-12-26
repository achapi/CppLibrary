---
title: "graph/warshall_floyd.cpp"
documentation_of: //graph/warshall_floyd.cpp
---

全点対最短距離を求めます（値渡し版）。

`#include "graph/warshall_floyd.cpp"`

## warshall_floyd

```cpp
template <class T>
vector<vector<T>> warshall_floyd(vector<vector<T>> d);
```

更新済み距離行列を返す。入力は変更しない。

**制約**

- 正方行列、対角0、辺なしは `numeric_limits<T>`::max()/2 とする。
- 負閉路がないこと（検出・伝播なし）。
- 足し算が型の範囲内。
- in-place 版と同名。

**計算量**

- $O(N^3)$、空間 $O(N^2)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/warshall_floyd.cpp"
int main(){
	const long long INF = numeric_limits<long long>::max()/2;
	auto d = warshall_floyd(vector<vector<long long>>{ {0,1,INF},{INF,0,2},{INF,INF,0}}); // d[0][2]=3
}
```
