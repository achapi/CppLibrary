---
title: "graph/restore_path.cpp"
documentation_of: //graph/restore_path.cpp
---

親配列を逆にたどって経路を復元します。

`#include "graph/restore_path.cpp"`

## restore_path

```cpp
vector<int> restore_path(int t, const vector<int>& par);
```

親が -1 の頂点から t までの頂点列。

**制約**

- 親配列は範囲内の添字または -1 で、t から辿る経路に閉路がないこと。
- 未到達判定は呼び出し側で行う。

**計算量**

- $O(\text{経路長})$、空間も同じ。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "graph/restore_path.cpp"
int main(){
	auto p = restore_path(2, vector<int>{-1,0,1}); // {0,1,2}
}
```
