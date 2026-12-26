---
title: "string/lcp_array.cpp"
documentation_of: //string/lcp_array.cpp
---

Suffix Array 上で隣接する接尾辞の最長共通接頭辞長を計算します。

`#include "string/lcp_array.cpp"`

## 共通の制約・注意点

入力文字列は非空、SA.Build_SA(s) 済み。依存 suffix_array.cpp。

## コンストラクタ

```cpp
LongestCommonPrefixArray(SuffixArray& SA)
```

隣接接尾辞のLCPを構築します。

**制約**

- SA は非空文字列について Build_SA 済み。

**計算量**

- $O(N)$

## Build_LCP

```cpp
void Build_LCP(SuffixArray& SA)
```

LCP 配列を再構築。

**制約**

- SA は構築済み、非空。

**計算量**

- $O(N)$

## operator[]

```cpp
int operator[](int k) const
```

$k \ge 1$ では SA[k-1] と SA[k] の LCP 長。$k=0$ は0。

**制約**

- $0 \le k \lt N$

**計算量**

- $O(1)$

## size

```cpp
int size() const
```

LCP 配列長 N。

**制約**

- 構築済み。

**計算量**

- $O(1)$

## rank

```cpp
vector<int> rank;
```

開始位置 i に対して rank[i] は SA 上の位置。

**制約**

- $0 \le i \lt N$。

**計算量**

- 参照 $O(1)$

## 全体の計算量・メモリ

構築 $O(N)$、取得 $O(1)$、空間 $O(N)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/lcp_array.cpp"
int main(){
	SuffixArray sa; sa.Build_SA("banana");
	LongestCommonPrefixArray lcp(sa);
	cout << lcp[2] << endl; // 3
}
```
