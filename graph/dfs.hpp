
#pragma once

#include <bits/stdc++.h>
using namespace std;

// DFS: startから到達できる頂点を探索する。
// visited[v] = true なら訪問済み。
void dfs(
    const vector<vector<int>>& G,
    int v,
    vector<bool>& visited
) {
    visited[v] = true;

    for (int nv : G[v]) {
        if (visited[nv]) continue;

        dfs(G, nv, visited);
    }
}
