
#pragma once

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct FenwickTree {
    int n;
    vector<ll> bit;

    // n個の要素で初期化
    FenwickTree(int n) : n(n), bit(n + 1, 0) {}

    // a[pos]にxを加算
    void add(int pos, ll x) {
        for (int i = pos + 1; i <= n; i += i & -i) {
            bit[i] += x;
        }
    }

    // 半開区間 [0, r) の和
    ll sum(int r) const {
        ll res = 0;

        for (int i = r; i > 0; i -= i & -i) {
            res += bit[i];
        }

        return res;
    }

    // 半開区間 [l, r) の和
    ll sum(int l, int r) const {
        return sum(r) - sum(l);
    }
};
