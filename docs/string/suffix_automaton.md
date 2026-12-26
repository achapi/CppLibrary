---
title: "string/suffix_automaton.cpp"
documentation_of: //string/suffix_automaton.cpp
---

オンラインに文字を追加し、全ての部分文字列を認識する Suffix Automaton。

`#include "string/suffix_automaton.cpp"`

## 共通の制約・注意点

文字は char。状態の情報を直接書き換えないこと。

## コンストラクタ

```cpp
SuffixAutomaton()
```

空文字列を認識する根を作る。

**制約**

- なし。

**計算量**

- $O(1)$

## extend

```cpp
void extend(char c)
```

文字列の末尾に c を追加。

**制約**

- c は char。

**計算量**

- 償却 $O(\log(\sigma +1))$

## match

```cpp
bool match(const string& p)
```

p が登録文字列の部分文字列なら true。空文字列も true。

**制約**

- なし。

**計算量**

- $O(\lvert p\rvert \log(\sigma +1)+1)$

## 状態

```cpp
vector<State> st;
int last;
```

各状態の link（suffix link）、len（最大長）、next（文字遷移）。last は末尾状態。

**制約**

- 直接変更しない。

**計算量**

- 状態参照 $O(1)$

## 全体の計算量・メモリ

文字種数 σ として構築 $O(N \log \sigma )$ 程度、検索 $O(\lvert p\rvert \log \sigma )$、空間 $O(N)$（遷移含む）。

## 使用例

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/suffix_automaton.cpp"
int main(){
	SuffixAutomaton sam;
	for (char c : string("banana")) sam.extend(c);
	cout << sam.match("ana") << endl; // 1
}
```
