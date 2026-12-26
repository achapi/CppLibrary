---
title: "string/enumerate_palindromes.cpp"
documentation_of: //string/enumerate_palindromes.cpp
---

文字位置と文字間の全中心について最長回文の長さを求めます。

`#include "string/enumerate_palindromes.cpp"`

## enumerate_palindromes

```cpp
vector<int> enumerate_palindromes(const string& s);
```

長さ$2N-1$の配列。$2i$ は文字 i を中心とする奇数長、$2i+1$ は文字 i と $i+1$ の間の偶数長。

**制約**

- 空文字列は空配列。
- 文字は任意の byte。

**計算量**

- $O(N)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/enumerate_palindromes.cpp"
int main(){
	auto a = enumerate_palindromes("abba"); // {1,0,1,4,1,0,1}
}
```
