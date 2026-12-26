---
title: "utility/rock_paper_scissors.cpp"
documentation_of: //utility/rock_paper_scissors.cpp
---

じゃんけん2手の勝った手を返します。

`#include "utility/rock_paper_scissors.cpp"`

## RPS

```cpp
// グローバルなラムダ式
auto RPS = [](char a, char b) -> char { /* ... */ };
```

勝者側の文字。あいこでは同じ文字。

**制約**

- a,b は R（グー）、P（パー）、S（チョキ）のいずれか。
- 範囲外は未定義。

**計算量**

- $O(1)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "utility/rock_paper_scissors.cpp"
int main(){
	cout << RPS('R', 'S') << endl; // R
}
```
