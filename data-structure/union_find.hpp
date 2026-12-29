
#pragma once

#include <bits/stdc++.h>
using namespace std;

struct UnionFind {
    vector<int> par, siz;

    // n個の要素で初期化
    UnionFind(int n) {
        par.resize(n);
        siz.assign(n, 1);
        iota(par.begin(), par.end(), 0);
    }

    // 根を取得（経路圧縮）
    int root(int x) {
        if (par[x] == x) return x;
        return par[x] = root(par[x]);
    }

    // xとyが同じグループか判定
    bool same(int x, int y) {
        return root(x) == root(y);
    }

    // xとyを統合
    bool unite(int x, int y) {
        x = root(x);
        y = root(y);

        if (x == y) return false;

        // 小さい木を大きい木につなぐ
        if (siz[x] < siz[y]) swap(x, y);

        par[y] = x;
        siz[x] += siz[y];

        return true;
    }

    // xが属するグループのサイズ
    int size(int x) {
        return siz[root(x)];
    }
};
