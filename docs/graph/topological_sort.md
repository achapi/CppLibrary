---
title: "graph/topological_sort.cpp"
documentation_of: //graph/topological_sort.cpp
---

有向グラフの辞書順最小のトポロジカル順序を求めます。

`#include "graph/topological_sort.cpp"`

## topological_sort

```cpp
vector<int> topological_sort(const vector<vector<int>>& g);
```

頂点列、閉路があれば空配列。

**制約**

- 隣接リストは有効な頂点番号。
- 空グラフも結果は空。

**計算量**

- $O(N \log N+M)$、空間 $O(N)$（入力除く）。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/topological_sort.cpp"
int main(){
	auto p = topological_sort({ {2},{2},{}}); // {0,1,2}
}
```
