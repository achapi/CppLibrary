---
title: "string/suffix_automaton.cpp"
documentation_of: //string/suffix_automaton.cpp
---

## 概要

オンラインに文字を追加し、全ての部分文字列を認識する Suffix Automaton。

## API

- `SuffixAutomaton()` — 空文字列の状態。
- `extend(c)` — 末尾に文字を追加。
- `match(p)` — p が部分文字列なら true（空文字列も true）。
- `st` — 状態配列（link: suffix link、len: 最長長、next: 文字遷移）。`last` — 現在の全体末尾状態。

## 制約・注意点

文字は char。状態の情報を直接書き換えないこと。

## 計算量

文字種数 σ として構築 O(N log σ) 程度、検索 O(|p| log σ)、空間 O(N)（遷移含む）。

## 使用例

インクルード: `#include "string/suffix_automaton.cpp"`。

以下は `main` 内での使用例です（型・補助関数の事前定義が必要な場合はコメントを参照）。

```cpp
SuffixAutomaton sam;
for (char c : string("banana")) sam.extend(c);
cout << sam.match("ana") << endl; // 1
```
