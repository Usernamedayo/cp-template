
#pragma once

#include <bits/stdc++.h>
using namespace std;

// 区間和
struct SumOp {
    using T = long long;

    T operator()(T a, T b) const {
        return a + b;
    }

    T identity() const {
        return 0;
    }
};

// 区間最小値
struct MinOp {
    using T = long long;

    T operator()(T a, T b) const {
        return min(a, b);
    }

    T identity() const {
        return LLONG_MAX;
    }
};

// 区間最大値
struct MaxOp {
    using T = long long;

    T operator()(T a, T b) const {
        return max(a, b);
    }

    T identity() const {
        return LLONG_MIN;
    }
};

template <class Op>
struct SegmentTreeGeneric {
    using T = typename Op::T;

    int n;
    vector<T> seg;
    Op op;

    SegmentTreeGeneric(int sz) {
        n = 1;
        while (n < sz) n *= 2;

        seg.assign(2 * n, op.identity());
    }

    SegmentTreeGeneric(const vector<T>& a) {
        n = 1;
        while (n < (int)a.size()) n *= 2;

        seg.assign(2 * n, op.identity());

        for (int i = 0; i < (int)a.size(); i++) {
            seg[n + i] = a[i];
        }

        for (int i = n - 1; i >= 1; i--) {
            seg[i] = op(seg[2 * i], seg[2 * i + 1]);
        }
    }

    // pos番目の値をxに変更
    void set_val(int pos, T x) {
        pos += n;
        seg[pos] = x;

        while (pos > 1) {
            pos /= 2;
            seg[pos] = op(seg[2 * pos], seg[2 * pos + 1]);
        }
    }

    // pos番目の値を取得
    T get(int pos) const {
        return seg[n + pos];
    }

    // 半開区間[l, r)の演算結果
    T query(int l, int r) const {
        T left = op.identity();
        T right = op.identity();

        l += n;
        r += n;

        while (l < r) {
            if (l & 1) left = op(left, seg[l++]);
            if (r & 1) right = op(seg[--r], right);

            l /= 2;
            r /= 2;
        }

        return op(left, right);
    }
};
