/**
 * Author: Heorhi Bulynka
 * Date: 2026-12-02
 * Description: Build aho-corasick automaton using BFS.
 * Time: O(n)
 */

const int sigma = 26;

struct aho_corasick {
    int n = 0;
    vector<array<int, sigma>> go = {};
    vector<int> link = {}, par = {};

    int extend() {
        go.emplace_back();
        link.emplace_back();
        par.emplace_back();
        return n++;
    }

    aho_corasick() { extend(); };

    int insert(const string &s) {
        int v = 0;
        for (char ch : s) {
            int c = ch - 'a';
            if (!go[v][c]) {
                go[v][c] = extend();
            }
            v = go[v][c];
        }
        return v;
    }

    void build() {
        vector<bool> used(n);
        queue<int> q;
        q.push(0); used[0] = true;

        while (!q.empty()) {
            int v = q.front(); q.pop();
            for (int c = 0; c < sigma; ++c) {
                int u = go[v][c];
                if (!used[u]) {
                    par[u] = v;
                    used[u] = true;
                    q.push(u);

                    int w = link[u] = (v == 0 ? 0 : go[link[v]][c]);
                    for (int nc = 0; nc < sigma; ++nc) {
                        if (!go[u][nc]) {
                            go[u][nc] = go[w][nc];
                        }
                    }
                }
            }
        }
    }
};