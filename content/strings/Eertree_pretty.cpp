/**
 * Author: Heorhi Bulynka
 * Date: 2026-12-02
 * Description: Builds palindromic tree.
 * Time: O(n)
 */

struct eertree {
    int n = 0, odd = 0, even = 1, last = 0;
    vector<array<int, sigma>> next = {};
    vector<int> link = {}, len = {};
    int extend() {
        next.emplace_back();
        link.emplace_back();
        len.emplace_back();
        return n++;
    }

    string s;
    eertree(const string &s) : s(s) {
        odd = extend(); even = extend();
        len[odd] = -1, len[even] = 0;
        link[odd] = link[even] = odd;

        last = even;
    }

    int append(int i) {
        int c = s[i] - 'a';
        int p = last;
        while (i - len[p] - 1 < 0 || s[i - len[p] - 1] != s[i]) {
            p = link[p];
        }

        if (next[p][c]) {
            last = next[p][c];
            return last;
        }

        last = next[p][c] = extend();;
        len[last] = len[p] + 2;

        if (p == odd) {
            link[last] = even;
        } else {
            p = link[p];
            while (i - len[p] - 1 < 0 || s[i - len[p] - 1] != s[i]) {
                p = link[p];
            }
            link[last] = next[p][c];
        }
        
        return last;
    }
};