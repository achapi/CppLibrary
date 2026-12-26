---
title: "utility/group_partitions.cpp"
documentation_of: //utility/group_partitions.cpp
---

N 人を K 人ずつの名前のないグループに分ける方法を列挙します。

`#include "utility/group_partitions.cpp"`

## enumerateKPersonGroups

```cpp
vector<vector<vector<int>>> enumerateKPersonGroups(int N, int K);
```

人番号 $0,\ldots,N-1$ の分割一覧（各グループ内と最小番号で整列）。

**制約**

- $K \ge 1$、$N \ge 0$、N は K の倍数。
- 全解保持のため N は小さくすること。

**計算量**

- 出力数 $P = \frac{N!}{(K!)^{N/K}(N/K)!}$、出力だけで $\Omega(NP)$、空間 $O(NP)$。現実装は途中の候補も探索。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "utility/group_partitions.cpp"
int main(){
	auto v = enumerateKPersonGroups(4, 2); // 3 通り
}
```
