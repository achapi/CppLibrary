---
title: "math/sieve_of_eratosthenes.cpp"
documentation_of: //math/sieve_of_eratosthenes.cpp
---

固定上限までの素数を篩で列挙します。

`#include "math/sieve_of_eratosthenes.cpp"`

## eratosthenes

```cpp
vector<int> eratosthenes();
```

2,000,000 以下の素数の昇順 `vector<int>`。

**制約**

- 引数なし。
- 上限を変えるには実装の MAX を変更。

**計算量**

- $M=2{,}000{,}000$ として $O(M \log M)$、空間 $O(M)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "math/sieve_of_eratosthenes.cpp"
int main(){
	auto p = eratosthenes(); // 2,3,5,...
}
```
