# C++ Competitive Programming Template

競技プログラミング用の C++ テンプレートと、ローカル環境向けのデバッグ出力ライブラリです。

## ファイル構成

    cp-template/
    ├── mytemplate.cpp
    ├── dump.h
    └── README.md

## 必要環境

- C++20 対応コンパイラ（GCC など）
- AtCoder Library

AtCoder Library:
https://github.com/atcoder/ac-library

## 主な機能

### mytemplate.cpp

- `ll`, `ld`, `mint` などの型エイリアス
- `INF` などの定数
- 8方向移動用の `dx`, `dy`
- `chmax`, `chmin`
- `rep`, `rrep`
- `all`, `rall`

### dump.h

ローカル環境でのデバッグ出力に使用します。

使用例:

    dump(x);
    dump(a, b);
    dump_if(condition, x);

`ONLINE_JUDGE` が定義された環境では、デバッグ出力は無効になります。

## 使い方

`mytemplate.cpp` を問題ごとのソースコードとして利用してください。

ローカル環境では、`dump.h` と AtCoder Library のインクルードパスを指定してコンパイルします。

    g++ -std=gnu++20 \
        -I/path/to/cp-template \
        -I/path/to/ac-library \
        main.cpp -o main

`/path/to/cp-template` と `/path/to/ac-library` は、それぞれの配置先に置き換えてください。
