---
title: "string/suffix_array.cpp"
documentation_of: //string/suffix_array.cpp
---

文字列の接尾辞を辞書順に並べた添字列と、部分文字列検索を提供します。

`#include "string/suffix_array.cpp"`

## 共通の制約・注意点

lower_upper_bound の t は非空で末尾文字を安全に +1 できること（小文字など）。t は一時変更される。

## コンストラクタ

```cpp
SuffixArray()
```

空の配列を構築。文字列を登録するには Build_SA を呼ぶ。

**制約**

- なし。

**計算量**

- $O(1)$

## Build_SA

```cpp
void Build_SA(const string& str)
```

接尾辞の開始位置を辞書順で並べる。

**制約**

- 空文字列可。

**計算量**

- $O(N \log(N+1))$

## operator[]

```cpp
int operator[](int k) const
```

k 番目の接尾辞の開始位置。

**制約**

- $0 \le k \lt N$

**計算量**

- $O(1)$

## size

```cpp
int size() const
```

文字列の長さ。

**制約**

- なし。

**計算量**

- $O(1)$

## lt_substr

```cpp
bool lt_substr(string& t, int si = 0, int ti = 0)
```

s[si..] が t[ti..] より辞書順で小さいか。

**制約**

- $0 \le \mathrm{si} \le N$、$0\le\mathrm{ti}\le \lvert t\rvert$。

**計算量**

- $O(\min(N-\mathrm{si},\lvert t\rvert-\mathrm{ti})+1)$

## lower_bound

```cpp
int lower_bound(string& t)
```

t 以上の最初の接尾辞のSA上の位置、存在しなければN。

**制約**

- Build_SA 済み。

**計算量**

- $O((\lvert t\rvert+1) \log(N+1))$

## lower_upper_bound

```cpp
pair<int, int> lower_upper_bound(string& t)
```

t を接頭辞に持つ接尾辞の半開区間。

**制約**

- tは非空、末尾の文字を安全に1増やせる（英小文字等）。

**計算量**

- $O(\lvert t\rvert \log(N+1))$

## output

```cpp
void output()
```

接尾辞を辞書順で出力。

**制約**

- なし。

**計算量**

- $O(N^2)$

## 全体の計算量・メモリ

構築 $O(N \log N)$、空間 $O(N)$、検索 $O(\lvert t\rvert \log N)$、添字取得 $O(1)$、output $O(N^2)$。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/suffix_array.cpp"
int main(){
	SuffixArray sa; sa.Build_SA("banana");
	string t = "ana";
	auto [l,r] = sa.lower_upper_bound(t); // r-l == 2
}
```
