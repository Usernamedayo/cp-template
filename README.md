
# C++ Competitive Programming Template

競技プログラミングで使用する C++20 テンプレートと、ローカル環境向けのデバッグ出力ライブラリです。

AtCoder などの競技プログラミングで使いやすい、シンプルで実用的なテンプレートを目指しています。

## Repository Structure

```text
cp-template/
├── mytemplate.cpp
├── dump.h
├── README.md
└── .gitignore
```

## Requirements

- C++20 対応コンパイラ（GCC 推奨）
- [AtCoder Library](https://github.com/atcoder/ac-library)

## Features

### mytemplate.cpp

競技プログラミングで頻繁に使用する定義をまとめています。

| 名前 | 説明 |
|---|---|
| `ll`, `ld` | 整数・浮動小数点型のエイリアス |
| `mint` | `modint998244353` |
| `INF` | 十分大きな整数 |
| `dx`, `dy` | 8方向移動用の配列 |
| `chmax`, `chmin` | 最大値・最小値の更新 |
| `rep`, `rrep` | 繰り返し処理 |
| `all`, `rall` | イテレータ範囲 |

### dump.h

ローカル環境でのデバッグ出力に使用するヘッダです。

主な機能:

- 変数名・行番号・値の表示
- 複数変数の同時出力
- vector などのコンテナ表示
- 二次元 vector の行ごとの表示
- pair・tuple・optional 対応
- queue・stack・priority_queue 対応
- AtCoder Library の modint 対応
- コンテナの最大表示要素数制限（デフォルト100）

使用例:

```cpp
int x = 10;
vector<int> a = {1, 2, 3};

dump(x);
dump(a);
dump(x, a);

dump_if(x > 0, x);
```

デバッグ出力は標準エラー出力（`stderr`）に出力されます。

`ONLINE_JUDGE` が定義されている環境では、デバッグ出力は無効になります。

## Usage

`mytemplate.cpp` を問題ごとのソースコードのベースとして使用してください。

ローカル環境でコンパイルする場合:

```bash
g++ -std=gnu++20 -Wall -Wextra -Wshadow \
    -I/path/to/cp-template \
    -I/path/to/ac-library \
    main.cpp -o main
```

`/path/to/cp-template` と `/path/to/ac-library` は、それぞれの配置先に置き換えてください。

## Future Plans

今後、以下のアルゴリズムやデータ構造も追加していく予定です。

- Graph Algorithms
  - BFS / DFS
  - Dijkstra
  - Warshall-Floyd
- Data Structures
  - Union-Find
  - Fenwick Tree
  - Segment Tree
- その他、競技プログラミングで役立つ実装
