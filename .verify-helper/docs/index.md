<p><a href="https://atcoder.jp/users/achapi?contestType=algo"><img src="https://img.shields.io/badge/dynamic/json?url=https%3A%2F%2Fatcoder.jp%2Fusers%2Fachapi%2Fhistory%2Fjson&amp;query=%24%5B-1%3A%5D.NewRating&amp;label=AtCoder&amp;color=0000ff" alt="achapi の AtCoder レート"></a></p>

競技プログラミング用の C++ ライブラリです。各ページでコンストラクタ・関数の宣言、仕様、制約、計算量、使用例を確認できます。

## コピーして利用する

各ライブラリの「展開済みコード」にある「コードをコピー」を押し、使用例の標準ヘッダ・型定義の後、`main` の外に貼り付けてください。リポジトリ内の依存ファイルはすべて展開済みのため、インストールは不要です。ACL などの外部ライブラリは別途必要です。提出用テンプレートは目的に合う部分を選んで使ってください。複数の展開済みコードを貼り付ける場合は、共通する依存コードを重複して貼り付けないようにしてください。

## インストールして利用する

初めて利用する場合は、ライブラリを取得してください。

```sh
git clone https://github.com/achapi/CppLibrary.git ~/CppLibrary
```

既に取得済みの場合は `git -C ~/CppLibrary pull` で更新できます。

たとえば Trie を使用するには、`AC.cpp` に次のように記述します。

```cpp
#include <bits/stdc++.h>
using namespace std;
#include "string/trie.cpp"
int main(){
	Trie trie;
	trie.insert("abc");
	cout << trie.count("abc") << endl; // 1
}
```

コンパイル：

```sh
g++ AC.cpp -std=gnu++20 -O2 -I "$HOME/CppLibrary" -o a.out
```

ACL を使用するライブラリでは、ACL のインクルードパスも指定してください。たとえば ACL のリポジトリを `~/ac-library` に取得済みなら `-I "$HOME/ac-library"` を追加します。

## リファレンスの読み方

- 特記しない限り、添字は0始まり、区間は半開区間 `[l, r)` です。
- API 欄の宣言は引数型・戻り値型を示します。テンプレート引数や外部で定義する型は各ページの説明を参照してください。
- 制約を満たす入力で使ってください。制約外の動作は保証しません。
- 算術演算、比較、コールバック等は、特記のない限り定数時間と仮定した計算量です。
- 使用例は原則として単独でコンパイルできるプログラムです。提出用テンプレートなどは必要な部分を選んで利用します。
- 検証済み・未検証の状態は各ページのアイコンで示されます。使用例の動作確認とアルゴリズムの全ケース検証は別です。

## ライブラリ一覧

下のカテゴリから目的のファイルを選択してください。各ページには API リファレンス、展開済みコード、依存関係、検証問題があります。
