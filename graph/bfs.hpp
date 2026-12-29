
#pragma once

#include <bits/stdc++.h>
using namespace std;

// BFS: startから各頂点への最短距離を返す。
// 到達できない頂点の距離は -1。
vector<int> bfs(const vector<vector<int>>& G, int start) {
    int N = G.size();

    vector<int> dist(N, -1);
    queue<int> que;

    dist[start] = 0;
    que.push(start);

    while (!que.empty()) {
        int v = que.front();
        que.pop();

        for (int nv : G[v]) {
            if (dist[nv] != -1) continue;

            dist[nv] = dist[v] + 1;
            que.push(nv);
        }
    }

    return dist;
}
